`include "define.sv"

// =============================================================================
// Module : core
// Function: RV32I 五级流水线 CPU 核心
//
// 特性：
//   - 单发射五级流水线（IF → ID → EX → MEM → WB）
//   - 数据前递（1拍/2拍 RAW）+ Load-Use 冒险停顿
//   - 控制冒险冲刷（分支/跳转）
//   - CSR 寄存器（mstatus/mtvec/mepc/mcause）+ ecall/mret
//
// 对外接口：
//   - inst：指令访存（只读），连接指令 ROM
//   - data：数据访存（读写），通过 SoC 地址译码连接 RAM 或外设
// =============================================================================

module core
(
	input  logic        clk,
	input  logic        rst_n,

	// 指令访存接口（只读）
	output logic [31:0] inst_addr,      // 指令地址（字节地址）
	input  logic [31:0] inst_rdata,     // 指令数据（32位）

	// 数据访存接口（读写）
	output logic        data_we,        // 写使能
	output logic [3:0]  data_wmask,     // 字节写掩码
	output logic [31:0] data_addr,      // 数据地址（字节地址）
	output logic [31:0] data_wdata,     // 写数据
	input  logic [31:0] data_rdata      // 读数据
);

	// =========================================================
	// IF: PC + 指令取指
	// =========================================================
	logic           pc_stall;
	logic           jump_en;
	logic [`AW-1:0] jump_addr;
	logic [`AW-1:0] pc_instr_addr_out;

	// ── BPU 输出（IF 阶段组合逻辑）──
	logic        btb_pre_taken;
	logic [31:0] btb_pre_target;
	logic        btb_pre_is_ret;
	logic [5:0]  btb_pre_index;
	logic [14:0] btb_pre_tag;
	logic [2:0]  btb_current_ras_ptr;

	// ── 误预测（来自 hazard_ctrl）──
	logic        mispredict;
	logic        pc_redirect_en;

	// ── BTB 更新使能 ──
	logic        exe_we_to_bpu;

	// ── RAS 维护信号 ──
	logic        id_push_ras;
	logic        id_push_ras_raw;
	logic        id_pop_ras;
	logic        id_pop_ras_raw;
	logic [31:0] id_ras_wdata;

	// ── 误预测恢复：resolve_pc 始终是正确下一 PC（参考 exe_target 设计）──
	logic [31:0] resolve_pc;
	logic [31:0] exe_bpu_target;
	assign resolve_pc = jump_en ? jump_addr : (id_ex_instr_addr_out + 32'd4);
	assign exe_bpu_target = jump_en ? jump_addr : (id_ex_instr_addr_out + 32'd4);
	assign pc_redirect_en = mispredict || (id_ex_valid_out && (id_ex_is_ecall_out || id_ex_is_mret_out));

	pc u_pc
	(
		.jump_addr      (jump_addr),
		.jump_en        (jump_en),
		.stall          (pc_stall),
		.btb_pre_taken  (btb_pre_taken),
		.btb_pre_target (btb_pre_target),
		.mispredict     (pc_redirect_en),
		.resolve_pc     (resolve_pc),
		.clk        (clk),
		.rst_n      (rst_n),
		.pc_out     (pc_instr_addr_out)
	);

	// 指令端口：PC 输出直接驱动 inst_addr，从 inst_rdata 读取指令
	assign inst_addr = pc_instr_addr_out;
	logic [`DW-1:0] if_instr;
	assign if_instr = inst_rdata;

	// =========================================================
	// IF/ID 流水线寄存器
	// =========================================================
	logic           if_id_stall;
	logic           if_id_valid_in;
	logic           if_id_valid_out;
	logic [`DW-1:0] if_id_instr_out;
	logic [`AW-1:0] if_id_instr_addr_out;

	if_id u_if_id
	(
		.clk            (clk),
		.rst_n          (rst_n),
		.valid_in       (if_id_valid_in),
		.stall          (if_id_stall),
		.instr_in       (if_instr),
		.instr_addr_in  (pc_instr_addr_out),

		.predicted_taken_in   (btb_pre_taken),
		.predicted_target_in  (btb_pre_target),
		.btb_index_in         (btb_pre_index),
		.btb_tag_in           (btb_pre_tag),
		.btb_is_ret_in        (btb_pre_is_ret),
		.ras_ptr_snapshot_in  (btb_current_ras_ptr),

		.instr_out      (if_id_instr_out),
		.instr_addr_out (if_id_instr_addr_out),
		.valid_out      (if_id_valid_out),

		.predicted_taken_out   (if_id_predicted_taken_out),
		.predicted_target_out  (if_id_predicted_target_out),
		.btb_index_out         (if_id_btb_index_out),
		.btb_tag_out           (if_id_btb_tag_out),
		.btb_is_ret_out        (if_id_btb_is_ret_out),
		.ras_ptr_snapshot_out  (if_id_ras_ptr_snapshot_out)
	);

	// =========================================================
	// ID: 指令译码
	// =========================================================
	logic [4:0]     rs1_addr;
	logic [4:0]     rs2_addr;

	// 控制信号
	alu_op_e        id_alu_op;
	logic           id_alu_src;
	logic           id_use_rs1;
	logic           id_use_rs2;
	logic           id_is_branch;
	logic           id_is_jal;
	logic           id_is_jalr;
	branch_type_e   id_branch_type;
	logic           id_is_load;
	logic           id_is_store;
	logic           id_is_signed;
	mem_size_e      id_mem_size;
	logic           id_is_lui;
	logic           id_is_auipc;
	logic           id_reg_we;
	logic [4:0]     id_rd_addr;
	logic [`DW-1:0] id_imm;

	// CSR 控制信号
	logic           id_is_ecall;
	logic           id_is_mret;
	logic           id_is_csr;
	logic [2:0]     id_csr_funct3;
	logic [11:0]    id_csr_addr;
	logic           id_csr_use_imm;
	logic [4:0]     id_csr_zimm;

	id u_id
	(
		.instr_in    (if_id_instr_out),
		.rs1_addr    (rs1_addr),
		.rs2_addr    (rs2_addr),

		.alu_op      (id_alu_op),
		.alu_src     (id_alu_src),
		.use_rs1     (id_use_rs1),
		.use_rs2     (id_use_rs2),
		.is_branch   (id_is_branch),
		.is_jal      (id_is_jal),
		.is_jalr     (id_is_jalr),
		.branch_type (id_branch_type),
		.is_load     (id_is_load),
		.is_store    (id_is_store),
		.is_signed   (id_is_signed),
		.mem_size    (id_mem_size),
		.is_lui      (id_is_lui),
		.is_auipc    (id_is_auipc),
		.reg_we      (id_reg_we),
		.rd_addr     (id_rd_addr),
		.imm         (id_imm),
		.is_ecall     (id_is_ecall),
		.is_mret      (id_is_mret),
		.is_csr       (id_is_csr),
		.csr_funct3   (id_csr_funct3),
		.csr_addr     (id_csr_addr),
		.csr_use_imm  (id_csr_use_imm),
		.csr_zimm     (id_csr_zimm),
		.id_push_ras  (id_push_ras_raw),
		.id_pop_ras   (id_pop_ras_raw)
	);

	// =========================================================
	// ID/EX 流水线寄存器
	// =========================================================
	logic           id_ex_valid_in;
	logic           id_ex_valid_out;
	logic [`AW-1:0] id_ex_instr_addr_out;
	logic [4:0]     id_ex_rs1_addr_out;
	logic [4:0]     id_ex_rs2_addr_out;
	alu_op_e        id_ex_alu_op_out;
	logic           id_ex_alu_src_out;
	logic           id_ex_use_rs1_out;
	logic           id_ex_use_rs2_out;
	logic           id_ex_is_branch_out;
	logic           id_ex_is_jal_out;
	logic           id_ex_is_jalr_out;
	branch_type_e   id_ex_branch_type_out;
	logic           id_ex_is_load_out;
	logic           id_ex_is_store_out;
	logic           id_ex_is_signed_out;
	mem_size_e      id_ex_mem_size_out;
	logic           id_ex_is_lui_out;
	logic           id_ex_is_auipc_out;
	logic           id_ex_reg_we_out;
	logic [4:0]     id_ex_rd_addr_out;
	logic [`DW-1:0] id_ex_imm_out;
	logic [`DW-1:0] rs1_rdata;
	logic [`DW-1:0] rs2_rdata;

	// id_ex 输出 CSR 控制信号
	logic           id_ex_is_ecall_out;
	logic           id_ex_is_mret_out;
	logic           id_ex_is_csr_out;
	logic [2:0]     id_ex_csr_funct3_out;
	logic [11:0]    id_ex_csr_addr_out;
	logic           id_ex_csr_use_imm_out;
	logic [4:0]     id_ex_csr_zimm_out;

	// IF/ID 透传的 BTB 字段
	logic        if_id_predicted_taken_out;
	logic [31:0] if_id_predicted_target_out;
	logic [5:0]  if_id_btb_index_out;
	logic [14:0] if_id_btb_tag_out;
	logic        if_id_btb_is_ret_out;
	logic [2:0]  if_id_ras_ptr_snapshot_out;

	// ID/EX 透传的 BTB 字段
	logic        id_ex_predicted_taken_out;
	logic [31:0] id_ex_predicted_target_out;
	logic [5:0]  id_ex_btb_index_out;
	logic [14:0] id_ex_btb_tag_out;
	logic        id_ex_btb_is_ret_out;
	logic [2:0]  id_ex_ras_ptr_snapshot_out;

	id_ex u_id_ex
	(
		.clk           (clk),
		.rst_n         (rst_n),
		.valid_in      (id_ex_valid_in),
		.instr_addr_in (if_id_instr_addr_out),
		.rs1_addr_in   (rs1_addr),
		.rs2_addr_in   (rs2_addr),
		.alu_op_in     (id_alu_op),
		.alu_src_in    (id_alu_src),
		.use_rs1_in    (id_use_rs1),
		.use_rs2_in    (id_use_rs2),
		.is_branch_in  (id_is_branch),
		.is_jal_in     (id_is_jal),
		.is_jalr_in    (id_is_jalr),
		.branch_type_in(id_branch_type),
		.is_load_in    (id_is_load),
		.is_store_in   (id_is_store),
		.is_signed_in  (id_is_signed),
		.mem_size_in   (id_mem_size),
		.is_lui_in     (id_is_lui),
		.is_auipc_in   (id_is_auipc),
		.reg_we_in     (id_reg_we),
		.rd_addr_in    (id_rd_addr),
		.imm_in        (id_imm),
		.rs1_rdata_in  (id_rs1_rdata),
		.rs2_rdata_in  (id_rs2_rdata),

		// CSR 控制信号透传
		.is_ecall_in      (id_is_ecall),
		.is_mret_in       (id_is_mret),
		.is_csr_in        (id_is_csr),
		.csr_funct3_in    (id_csr_funct3),
		.csr_addr_in      (id_csr_addr),
		.csr_use_imm_in   (id_csr_use_imm),
		.csr_zimm_in      (id_csr_zimm),

		.is_ecall_out     (id_ex_is_ecall_out),
		.is_mret_out      (id_ex_is_mret_out),
		.is_csr_out       (id_ex_is_csr_out),
		.csr_funct3_out   (id_ex_csr_funct3_out),
		.csr_addr_out     (id_ex_csr_addr_out),
		.csr_use_imm_out  (id_ex_csr_use_imm_out),
		.csr_zimm_out     (id_ex_csr_zimm_out),

		.predicted_taken_in   (if_id_predicted_taken_out),
		.predicted_target_in  (if_id_predicted_target_out),
		.btb_index_in         (if_id_btb_index_out),
		.btb_tag_in           (if_id_btb_tag_out),
		.btb_is_ret_in        (if_id_btb_is_ret_out),
		.ras_ptr_snapshot_in  (if_id_ras_ptr_snapshot_out),

		.predicted_taken_out  (id_ex_predicted_taken_out),
		.predicted_target_out (id_ex_predicted_target_out),
		.btb_index_out        (id_ex_btb_index_out),
		.btb_tag_out          (id_ex_btb_tag_out),
		.btb_is_ret_out       (id_ex_btb_is_ret_out),
		.ras_ptr_snapshot_out (id_ex_ras_ptr_snapshot_out),

		.instr_addr_out (id_ex_instr_addr_out),
		.rs1_addr_out   (id_ex_rs1_addr_out),
		.rs2_addr_out   (id_ex_rs2_addr_out),
		.alu_op_out     (id_ex_alu_op_out),
		.alu_src_out    (id_ex_alu_src_out),
		.use_rs1_out    (id_ex_use_rs1_out),
		.use_rs2_out    (id_ex_use_rs2_out),
		.is_branch_out  (id_ex_is_branch_out),
		.is_jal_out     (id_ex_is_jal_out),
		.is_jalr_out    (id_ex_is_jalr_out),
		.branch_type_out(id_ex_branch_type_out),
		.is_load_out    (id_ex_is_load_out),
		.is_store_out   (id_ex_is_store_out),
		.is_signed_out  (id_ex_is_signed_out),
		.mem_size_out   (id_ex_mem_size_out),
		.is_lui_out     (id_ex_is_lui_out),
		.is_auipc_out   (id_ex_is_auipc_out),
		.reg_we_out     (id_ex_reg_we_out),
		.rd_addr_out    (id_ex_rd_addr_out),
		.imm_out        (id_ex_imm_out),
		.valid_out      (id_ex_valid_out),
		.rs1_rdata_out  (rs1_rdata),
		.rs2_rdata_out  (rs2_rdata)
	);

	// =========================================================
	// EX: 执行阶段
	// =========================================================
	logic           is_forwarding_rs1;
	logic           is_forwarding_rs2;
	logic [`DW-1:0] forward_rs1_data;
	logic [`DW-1:0] forward_rs2_data;
	logic [`DW-1:0] ex_result_out;
	logic [`DW-1:0] ex_rs2_rdata_out;
	logic [`DW-1:0] id_rs1_rdata;
	logic [`DW-1:0] id_rs2_rdata;

	// CSR 信号线
	logic [`DW-1:0] csr_rdata;
	logic [`DW-1:0] mtvec_out;
	logic [`DW-1:0] mepc_out;
	logic           csr_we;
	logic [11:0]    csr_waddr;
	logic [`DW-1:0] csr_wdata;
	logic           ecall_we;
	logic           mret_we;

	ex u_ex
	(
		.instr_addr        (id_ex_instr_addr_out),
		.rs1_rdata_in      (rs1_rdata),
		.rs2_rdata_in      (rs2_rdata),
		.alu_op_in         (id_ex_alu_op_out),
		.alu_src_in        (id_ex_alu_src_out),
		.use_rs1_in        (id_ex_use_rs1_out),
		.use_rs2_in        (id_ex_use_rs2_out),
		.is_branch_in      (id_ex_is_branch_out),
		.is_jal_in         (id_ex_is_jal_out),
		.is_jalr_in        (id_ex_is_jalr_out),
		.branch_type_in    (id_ex_branch_type_out),
		.is_lui_in         (id_ex_is_lui_out),
		.is_auipc_in       (id_ex_is_auipc_out),
		.rd_addr_in        (id_ex_rd_addr_out),
		.rs1_addr_in       (id_ex_rs1_addr_out),   // P0-2: CSRRS/CSRRC rs1=x0 判断
		.imm_in            (id_ex_imm_out),
		.is_forwarding_rs1 (is_forwarding_rs1),
		.is_forwarding_rs2 (is_forwarding_rs2),
		.forward_rs1_data  (forward_rs1_data),
		.forward_rs2_data  (forward_rs2_data),
		.result            (ex_result_out),
		.rs2_data_out      (ex_rs2_rdata_out),
		.jump_en           (jump_en),
		.jump_addr         (jump_addr),

		// CSR 端口
		.is_ecall_in    (id_ex_is_ecall_out),
		.is_mret_in     (id_ex_is_mret_out),
		.is_csr_in      (id_ex_is_csr_out),
		.csr_funct3_in  (id_ex_csr_funct3_out),
		.csr_addr_in    (id_ex_csr_addr_out),
		.csr_use_imm_in (id_ex_csr_use_imm_out),
		.csr_zimm_in    (id_ex_csr_zimm_out),
		.csr_rdata_in   (csr_rdata),
		.mtvec_in       (mtvec_out),
		.mepc_in        (mepc_out),
		.csr_we         (csr_we),
		.csr_waddr      (csr_waddr),
		.csr_wdata      (csr_wdata),
		.ecall_we       (ecall_we),
		.mret_we        (mret_we)
	);

	// =========================================================
	// EX/MEM 流水线寄存器
	// =========================================================
	logic           ex_mem_valid_out;
	logic [`AW-1:0] ex_mem_instr_addr_out;
	logic [`DW-1:0] ex_mem_rs2_rdata_out;
	logic           ex_mem_is_load_out;
	logic           ex_mem_is_store_out;
	logic           ex_mem_is_signed_out;
	mem_size_e      ex_mem_mem_size_out;
	logic           ex_mem_reg_we_out;
	logic [4:0]     ex_mem_rd_addr_out;
	logic [`DW-1:0] ex_mem_result_out;

	ex_mem u_ex_mem
	(
		.clk           (clk),
		.rst_n         (rst_n),
		.valid_in      (id_ex_valid_out),
		.instr_addr_in (id_ex_instr_addr_out),
		.rs2_rdata_in  (ex_rs2_rdata_out),
		.is_load_in    (id_ex_is_load_out),
		.is_store_in   (id_ex_is_store_out),
		.is_signed_in  (id_ex_is_signed_out),
		.mem_size_in   (id_ex_mem_size_out),
		.reg_we_in     (id_ex_reg_we_out),
		.rd_addr_in    (id_ex_rd_addr_out),
		.result_in     (ex_result_out),

		.instr_addr_out (ex_mem_instr_addr_out),
		.rs2_rdata_out  (ex_mem_rs2_rdata_out),
		.is_load_out    (ex_mem_is_load_out),
		.is_store_out   (ex_mem_is_store_out),
		.is_signed_out  (ex_mem_is_signed_out),
		.mem_size_out   (ex_mem_mem_size_out),
		.reg_we_out     (ex_mem_reg_we_out),
		.rd_addr_out    (ex_mem_rd_addr_out),
		.result_out     (ex_mem_result_out),
		.valid_out      (ex_mem_valid_out)
	);

	// =========================================================
	// MEM: 访存阶段
	// =========================================================
	logic           ram_we;
	logic [3:0]     ram_wmask;
	logic [`DW-1:0] ram_wdata;
	logic [`AW-1:0] ram_addr;       // mem.sv 输出的字地址
	logic [`DW-1:0] ram_rdata;

	logic [`DW-1:0] mem_result_out;
	logic [4:0]     mem_rd_addr_out;

	mem u_mem
	(
		.result_in   (ex_mem_result_out),
		.rs2_rdata_in(ex_mem_rs2_rdata_out),
		.is_load_in  (ex_mem_is_load_out),
		.is_store_in (ex_mem_is_store_out),
		.is_signed_in(ex_mem_is_signed_out),
		.mem_size_in (ex_mem_mem_size_out),
		.reg_we_in   (ex_mem_reg_we_out),
		.rd_addr_in  (ex_mem_rd_addr_out),

		.ram_rdata   (ram_rdata),
		.ram_we      (ram_we),
		.ram_wmask   (ram_wmask),
		.ram_wdata   (ram_wdata),
		.ram_addr    (ram_addr),

		.result_out  (mem_result_out),
		.rd_addr_out (mem_rd_addr_out)
	);

	// 数据端口连接：mem.sv 输出的字地址左移 2 位还原为字节地址
	assign data_we    = ram_we;
	assign data_wmask = ram_wmask;
	assign data_addr  = {ram_addr[29:0], 2'b00};  // 字地址 → 字节地址
	assign data_wdata = ram_wdata;
	assign ram_rdata  = data_rdata;                // 从外部端口读入

	// =========================================================
	// MEM/WB 流水线寄存器
	// =========================================================
	logic           mem_wb_valid_out;
	logic           mem_wb_reg_we_out;
	logic [4:0]     mem_wb_rd_addr_out;
	logic [`DW-1:0] mem_wb_rd_wdata_out;
	logic [`AW-1:0] mem_wb_instr_addr_out;

	mem_wb u_mem_wb
	(
		.clk          (clk),
		.rst_n        (rst_n),
		.valid_in     (ex_mem_valid_out),
		.instr_addr_in(ex_mem_instr_addr_out),
		.reg_we_in    (ex_mem_reg_we_out),
		.rd_addr_in   (mem_rd_addr_out),
		.rd_wdata_in  (mem_result_out),
		.instr_addr_out (mem_wb_instr_addr_out),
		.reg_we_out   (mem_wb_reg_we_out),
		.rd_addr_out  (mem_wb_rd_addr_out),
		.rd_wdata_out (mem_wb_rd_wdata_out),
		.valid_out    (mem_wb_valid_out)
	);

	// =========================================================
	// WB: 寄存器堆写回
	// =========================================================
	regs u_regs
	(
		.clk      (clk),
		.rst_n    (rst_n),
		.rs1_addr (rs1_addr),
		.rs2_addr (rs2_addr),
		.reg_we   (mem_wb_reg_we_out),
		.rd_addr  (mem_wb_rd_addr_out),
		.rd_wdata (mem_wb_rd_wdata_out),
		.rs1_data (id_rs1_rdata),
		.rs2_data (id_rs2_rdata)
	);

	// =========================================================
	// 冒险控制（Load-Use stall + Forwarding）
	// =========================================================
	logic stall_from_hazard;
	logic flush_if_id;
	logic flush_id_ex;

	hazard_ctrl u_hazard_ctrl
	(
		// 来自 ID/EX
		.id_ex_valid     (id_ex_valid_out),
		.id_ex_is_load   (id_ex_is_load_out),
		.id_ex_use_rs1   (id_ex_use_rs1_out),
		.id_ex_use_rs2   (id_ex_use_rs2_out),
		.id_ex_rs1_addr  (id_ex_rs1_addr_out),
		.id_ex_rs2_addr  (id_ex_rs2_addr_out),
		.id_ex_rd_addr   (id_ex_rd_addr_out),

		// 来自 EX/MEM
		.ex_mem_valid    (ex_mem_valid_out),
		.ex_mem_reg_we   (ex_mem_reg_we_out),
		.ex_mem_is_load  (ex_mem_is_load_out),
		.ex_mem_rd_addr  (ex_mem_rd_addr_out),
		.ex_mem_rd_data  (ex_mem_result_out),

		// 来自 MEM/WB
		.mem_wb_valid    (mem_wb_valid_out),
		.mem_wb_reg_we   (mem_wb_reg_we_out),
		.mem_wb_rd_addr  (mem_wb_rd_addr_out),
		.mem_wb_rd_data  (mem_wb_rd_wdata_out),

		// 来自 IF/ID
		.if_id_valid     (if_id_valid_out),
		.id_use_rs1      (id_use_rs1),
		.id_use_rs2      (id_use_rs2),
		.if_id_rs1_addr  (rs1_addr),
		.if_id_rs2_addr  (rs2_addr),

		// 来自 EX 组合逻辑
		.ex_jump_en          (jump_en),
		.ex_jump_addr        (jump_addr),
		.ex_predicted_taken  (id_ex_predicted_taken_out),
		.ex_predicted_target (id_ex_predicted_target_out),
		.id_ex_is_ecall      (id_ex_is_ecall_out),
		.id_ex_is_mret       (id_ex_is_mret_out),

		// 控制输出
		.stall           (stall_from_hazard),
		.flush_if_id     (flush_if_id),
		.flush_id_ex     (flush_id_ex),
		.mispredict      (mispredict),

		// 前递输出
		.is_forwarding_rs1 (is_forwarding_rs1),
		.is_forwarding_rs2 (is_forwarding_rs2),
		.forward_rs1_data  (forward_rs1_data),
		.forward_rs2_data  (forward_rs2_data)
	);

	// =========================================================
	// 流水线控制信号汇总
	// =========================================================
	assign pc_stall     = stall_from_hazard;
	assign if_id_stall  = stall_from_hazard;
	assign if_id_valid_in = ~flush_if_id;
	assign id_ex_valid_in = if_id_valid_out & ~flush_id_ex;

	// id_ras_wdata：调用指令 PC+4，从 if_id 透传的 instr_addr 计算
	assign id_ras_wdata = if_id_instr_addr_out + 32'd4;
	assign id_push_ras  = if_id_valid_out && !flush_if_id && id_push_ras_raw;
	assign id_pop_ras   = if_id_valid_out && !flush_if_id && id_pop_ras_raw;

	// exe_we_to_bpu：仅对普通分支/跳转更新 BTB，排除 ecall/mret
	assign exe_we_to_bpu = id_ex_valid_out
	    && (id_ex_is_branch_out || id_ex_is_jal_out || id_ex_is_jalr_out)
	    && !id_ex_is_ecall_out
	    && !id_ex_is_mret_out;

	logic id_ex_is_ret_instr;
	assign id_ex_is_ret_instr = id_ex_is_jalr_out
	    && (id_ex_rs1_addr_out == 5'd1 || id_ex_rs1_addr_out == 5'd5)
	    && (id_ex_rd_addr_out  != 5'd1 && id_ex_rd_addr_out  != 5'd5);

	// =========================================================
	// 分支预测器（BTB + RAS）
	// =========================================================
	bpu u_bpu (
		.clk                  (clk),
		.rst_n                (rst_n),
		.if_pc                (pc_instr_addr_out),
		.pre_taken            (btb_pre_taken),
		.pre_target           (btb_pre_target),
		.pre_is_ret           (btb_pre_is_ret),
		.pre_index            (btb_pre_index),
		.pre_tag              (btb_pre_tag),
		.current_ras_ptr      (btb_current_ras_ptr),
		.id_push_ras          (id_push_ras),
		.id_ras_wdata         (id_ras_wdata),
		.id_pop_ras           (id_pop_ras),
		.exe_we               (exe_we_to_bpu),
		.exe_index            (id_ex_btb_index_out),
		.exe_tag              (id_ex_btb_tag_out),
		.exe_is_ret           (id_ex_is_ret_instr),
		.exe_taken            (jump_en),
		.exe_target           (exe_bpu_target),
		.flush_en             (mispredict),
		.exe_restore_ras_ptr  (id_ex_ras_ptr_snapshot_out)
	);

	// =========================================================
	// CSR 寄存器模块
	// =========================================================
	csr u_csr (
		.clk        (clk),
		.rst_n      (rst_n),
		// 组合读（EX 阶段用 CSR 地址查旧值）
		.csr_raddr  (id_ex_csr_addr_out),
		.csr_rdata  (csr_rdata),
		// Zicsr 写
		.csr_we     (csr_we),
		.csr_waddr  (csr_waddr),
		.csr_wdata  (csr_wdata),
		// ecall 硬件写，mepc = ecall 指令的 PC
		.ecall_we   (ecall_we),
		.ecall_mepc (id_ex_instr_addr_out),
		// mret 硬件写
		.mret_we    (mret_we),
		// 输出给 EX
		.mtvec_out  (mtvec_out),
		.mepc_out   (mepc_out)
	);

endmodule
