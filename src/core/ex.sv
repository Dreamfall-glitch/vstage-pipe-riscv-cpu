`include "define.sv"

module ex 
(
    // from id_ex（原有端口全部保留）
    input  logic [`AW-1:0] instr_addr,
    input  logic [`DW-1:0] rs1_rdata_in,
    input  logic [`DW-1:0] rs2_rdata_in,
    input  alu_op_e        alu_op_in,
    input  logic           alu_src_in,
    input  logic           use_rs1_in,
    input  logic           use_rs2_in,
    input  logic           is_branch_in,
    input  logic           is_jal_in,
    input  logic           is_jalr_in,
    input  branch_type_e   branch_type_in,
    input  logic           is_lui_in,
    input  logic           is_auipc_in,
    input  logic [4:0]     rd_addr_in,
    input  logic [4:0]     rs1_addr_in,    // P0-2: CSRRS/CSRRC rs1=x0 判断
    input  logic [`DW-1:0] imm_in,
    input  logic           is_forwarding_rs1,
    input  logic           is_forwarding_rs2,
    input  logic [`DW-1:0] forward_rs1_data,
    input  logic [`DW-1:0] forward_rs2_data,

    // ── 新增：CSR 控制信号（来自 id_ex 寄存器）──
    input  logic           is_ecall_in,
    input  logic           is_mret_in,
    input  logic           is_csr_in,
    input  logic [2:0]     csr_funct3_in,
    input  logic [11:0]    csr_addr_in,
    input  logic           csr_use_imm_in,
    input  logic [4:0]     csr_zimm_in,
    // ── 新增：来自 CSR 模块 ──
    input  logic [`DW-1:0] csr_rdata_in,   // 目标CSR当前值（旧值）
    input  logic [`DW-1:0] mtvec_in,       // trap 处理程序地址
    input  logic [`DW-1:0] mepc_in,        // 异常返回地址
    // ── 新增：写回 CSR 模块的控制信号 ──
    output logic           csr_we,
    output logic [11:0]    csr_waddr,
    output logic [`DW-1:0] csr_wdata,
    output logic           ecall_we,
    output logic           mret_we,

    // to ex_mem（原有端口不变）
    output logic [`DW-1:0] result,
    output logic [`DW-1:0] rs2_data_out,
    // to pc（原有端口不变）
    output logic           jump_en,
    output logic [`AW-1:0] jump_addr
);

    // =========================================================
    // Forwarding MUX（原有逻辑不变）
    // =========================================================
    logic [`DW-1:0] used_rs1_data;
    logic [`DW-1:0] used_rs2_data;

    assign used_rs1_data = use_rs1_in ? 
                           (is_forwarding_rs1 ? forward_rs1_data : rs1_rdata_in) : 'h0;
    assign used_rs2_data = use_rs2_in ? 
                           (is_forwarding_rs2 ? forward_rs2_data : rs2_rdata_in) : 'h0;
    assign rs2_data_out  = used_rs2_data;

    // =========================================================
    // ALU 实例（输出接内部信号，不再直接输出）
    // =========================================================
    logic [`DW-1:0] alu_result;
    logic           alu_jump_en;
    logic [`AW-1:0] alu_jump_addr;

    alu alu_inst (
        .instr_addr  (instr_addr),
        .rs1_rdata   (used_rs1_data),
        .rs2_rdata   (used_rs2_data),
        .alu_op      (alu_op_in),
        .alu_src     (alu_src_in),
        .is_branch   (is_branch_in),
        .is_jal      (is_jal_in),
        .is_jalr     (is_jalr_in),
        .branch_type (branch_type_in),
        .is_lui      (is_lui_in),
        .is_auipc    (is_auipc_in),
        .rd_addr     (rd_addr_in),
        .imm         (imm_in),
        .result      (alu_result),      // ← 改：接内部信号
        .jump_en     (alu_jump_en),     // ← 改：接内部信号
        .jump_addr   (alu_jump_addr)    // ← 改：接内部信号
    );

    // =========================================================
    // CSR 操作逻辑
    // =========================================================
    logic [`DW-1:0] csr_src;   // CSR操作的源操作数（寄存器值 或 零扩展立即数）

    assign csr_src = csr_use_imm_in ? {27'b0, csr_zimm_in} : used_rs1_data;

    always_comb begin
        csr_we    = 1'b0;
        csr_waddr = 12'b0;
        csr_wdata = '0;
        ecall_we  = 1'b0;
        mret_we   = 1'b0;

        if (is_csr_in) begin
            csr_waddr = csr_addr_in;
            case (csr_funct3_in[1:0])
                2'b01: begin  // CSRRW/CSRRWI：总是写 CSR
                    csr_we    = 1'b1;
                    csr_wdata = csr_src;
                end
                2'b10: begin  // CSRRS/CSRRSI：rs1!=x0 时写 CSR
                    csr_we    = csr_use_imm_in ? (csr_zimm_in != 5'b0) : (rs1_addr_in != 5'b0);
                    csr_wdata = csr_rdata_in | csr_src;
                end
                2'b11: begin  // CSRRC/CSRRCI：rs1!=x0 时写 CSR
                    csr_we    = csr_use_imm_in ? (csr_zimm_in != 5'b0) : (rs1_addr_in != 5'b0);
                    csr_wdata = csr_rdata_in & ~csr_src;
                end
                default: begin
                    csr_we    = 1'b0;
                    csr_wdata = '0;
                end
            endcase
        end

        if (is_ecall_in) ecall_we = 1'b1;
        if (is_mret_in)  mret_we  = 1'b1;
    end

    // =========================================================
    // 输出 MUX
    //
    // result：  CSR指令 → 旧值（写回rd）| 其他 → ALU结果
    // jump_en/jump_addr：
    //   ecall → 跳mtvec | mret → 跳mepc | 其他 → ALU的分支/跳转结果
    // 优先级：ecall > mret > ALU（ecall/mret不会和branch同时出现）
    // =========================================================
    assign result = is_csr_in ? csr_rdata_in : alu_result;

    assign jump_en   = is_ecall_in ? 1'b1         :
                       is_mret_in  ? 1'b1         :
                       alu_jump_en;

    assign jump_addr = is_ecall_in ? mtvec_in     :
                       is_mret_in  ? mepc_in      :
                       alu_jump_addr;

endmodule