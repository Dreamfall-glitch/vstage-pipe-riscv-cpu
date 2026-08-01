`include "define.sv"

module id_ex 
(
    input logic clk,
    input logic rst_n,
    input logic valid_in,

    //from if_id
    input logic [`AW-1:0] instr_addr_in,

    //from id
    // 寄存器地址
    input  logic [4:0]     rs1_addr_in,
    input  logic [4:0]     rs2_addr_in,

    // 控制信号 -> id_ex
    // ALU 控制
    input  alu_op_e        alu_op_in,
    input  logic           alu_src_in,

    // 源寄存器使用控制
    input  logic           use_rs1_in,
    input  logic           use_rs2_in,

    // 跳转/分支控制
    input  logic           is_branch_in,
    input  logic           is_jal_in,
    input  logic           is_jalr_in,
    input  branch_type_e   branch_type_in,

    // 访存控制
    input  logic           is_load_in,
    input  logic           is_store_in,
    input  logic           is_signed_in,
    input  mem_size_e      mem_size_in,

    // 立即数指令控制
    input  logic           is_lui_in,
    input  logic           is_auipc_in,

    // 寄存器写使能
    input  logic           reg_we_in,

    // 数据信号
    input  logic [4:0]     rd_addr_in,
    input  logic [`DW-1:0] imm_in,

    //to ex
    output logic [`AW-1:0] instr_addr_out,

    // 寄存器地址
    output logic [4:0]     rs1_addr_out,
    output logic [4:0]     rs2_addr_out,

    // 控制信号 -> id_ex
    // ALU 控制
    output alu_op_e        alu_op_out,
    output logic           alu_src_out,

    // 源寄存器使用控制
    output logic           use_rs1_out,
    output logic           use_rs2_out,

    // 跳转/分支控制
    output logic           is_branch_out,
    output logic           is_jal_out,
    output logic           is_jalr_out,
    output branch_type_e   branch_type_out,

    // 访存控制
    output logic           is_load_out,
    output logic           is_store_out,
    output logic           is_signed_out,
    output mem_size_e      mem_size_out,

    // 立即数指令控制
    output logic           is_lui_out,
    output logic           is_auipc_out,

    // 寄存器写使能
    output logic           reg_we_out,

    // 数据信号
    output logic [4:0]     rd_addr_out,
    output logic [`DW-1:0] imm_out,

    //to ex_mem
    output logic valid_out,

    //from & to regs
    input  logic [`DW-1:0]  rs1_rdata_in,
    input  logic [`DW-1:0]  rs2_rdata_in,
    output logic [`DW-1:0]  rs1_rdata_out,
    output logic [`DW-1:0]  rs2_rdata_out,

    //from & to csr
    input  logic        is_ecall_in,
    input  logic        is_mret_in,
    input  logic        is_csr_in,
    input  logic [2:0]  csr_funct3_in,
    input  logic [11:0] csr_addr_in,
    input  logic        csr_use_imm_in,
    input  logic [4:0]  csr_zimm_in,

    output logic        is_ecall_out,
    output logic        is_mret_out,
    output logic        is_csr_out,
    output logic [2:0]  csr_funct3_out,
    output logic [11:0] csr_addr_out,
    output logic        csr_use_imm_out,
    output logic [4:0]  csr_zimm_out,

    // BTB 预测信息透传（与 if_id 对称）
    input  logic        predicted_taken_in,
    input  logic [31:0] predicted_target_in,
    input  logic [5:0]  btb_index_in,
    input  logic [14:0] btb_tag_in,
    input  logic        btb_is_ret_in,
    input  logic [2:0]  ras_ptr_snapshot_in,

    output logic        predicted_taken_out,
    output logic [31:0] predicted_target_out,
    output logic [5:0]  btb_index_out,
    output logic [14:0] btb_tag_out,
    output logic        btb_is_ret_out,
    output logic [2:0]  ras_ptr_snapshot_out

);

    always_ff @(posedge clk or negedge rst_n) 
    begin
        if (!rst_n) 
        begin
            // 复位：所有输出清零
            instr_addr_out <= 'h0;
            rs1_addr_out   <= 'h0;
            rs2_addr_out   <= 'h0;
            alu_op_out     <=  ALU_ADD;  // 默认 ALU 操作为加法
            alu_src_out    <= 'h0;
            use_rs1_out    <= 'h0;
            use_rs2_out    <= 'h0;
            is_branch_out  <= 'h0;
            is_jal_out     <= 'h0;
            is_jalr_out    <= 'h0;
            branch_type_out<= BRANCH_EQ;  // 默认分支类型为相等
            is_load_out    <= 'h0;
            is_store_out   <= 'h0;
            is_signed_out  <= 'h0;
            mem_size_out   <= MEM_WORD;  // 默认内存访问大小为字
            is_lui_out     <= 'h0;
            is_auipc_out   <= 'h0;
            reg_we_out     <= 'h0;
            rd_addr_out    <= 'h0;
            imm_out        <= 'h0;
            valid_out      <= 1'b0;
            rs1_rdata_out  <= 'h0;
            rs2_rdata_out  <= 'h0;
            is_ecall_out   <= 'h0;
            is_mret_out    <= 'h0;
            is_csr_out     <= 'h0;
            csr_funct3_out <= 'h0;
            csr_addr_out   <= 'h0;
            csr_use_imm_out<= 'h0;
            csr_zimm_out   <= 'h0;
            predicted_taken_out  <= 1'b0;
            predicted_target_out <= '0;
            btb_index_out        <= '0;
            btb_tag_out          <= '0;
            btb_is_ret_out       <= 1'b0;
            ras_ptr_snapshot_out <= '0;
        end
        else
        begin
            // 正常采样：输入打拍输出
            instr_addr_out <= instr_addr_in;
            rs1_addr_out   <= valid_in ? rs1_addr_in   : 'h0;
            rs2_addr_out   <= valid_in ? rs2_addr_in   : 'h0;
            alu_op_out     <= valid_in ? alu_op_in     : ALU_ADD;  // 默认 ALU 操作为加法
            alu_src_out    <= valid_in ? alu_src_in    : 'h0;
            use_rs1_out    <= valid_in ? use_rs1_in    : 'h0;
            use_rs2_out    <= valid_in ? use_rs2_in    : 'h0;
            is_branch_out  <= valid_in ? is_branch_in  : 'h0;
            is_jal_out     <= valid_in ? is_jal_in     : 'h0;
            is_jalr_out    <= valid_in ? is_jalr_in    : 'h0;
            branch_type_out<= valid_in ? branch_type_in: BRANCH_EQ;  // 默认分支类型为相等
            is_load_out    <= valid_in ? is_load_in    : 'h0;
            is_store_out   <= valid_in ? is_store_in   : 'h0;
            is_signed_out  <= valid_in ? is_signed_in  : 'h0;
            mem_size_out   <= valid_in ? mem_size_in   : MEM_WORD;  // 默认内存访问大小为字
            is_lui_out     <= valid_in ? is_lui_in     : 'h0;
            is_auipc_out   <= valid_in ? is_auipc_in   : 'h0;
            reg_we_out     <= valid_in ? reg_we_in     : 'h0;
            rd_addr_out    <= valid_in ? rd_addr_in    : 'h0;
            imm_out        <= valid_in ? imm_in        : 'h0;
            valid_out      <= valid_in;
            rs1_rdata_out  <= valid_in ? rs1_rdata_in  : 'h0;
            rs2_rdata_out  <= valid_in ? rs2_rdata_in  : 'h0;
            is_ecall_out   <= valid_in ? is_ecall_in   : 'h0;
            is_mret_out    <= valid_in ? is_mret_in    : 'h0;
            is_csr_out     <= valid_in ? is_csr_in     : 'h0;
            csr_funct3_out <= valid_in ? csr_funct3_in : 'h0;
            csr_addr_out   <= valid_in ? csr_addr_in   : 'h0;
            csr_use_imm_out<= valid_in ? csr_use_imm_in: 'h0;
            csr_zimm_out   <= valid_in ? csr_zimm_in   : 'h0;
            predicted_taken_out  <= valid_in ? predicted_taken_in  : 1'b0;
            predicted_target_out <= valid_in ? predicted_target_in : '0;
            btb_index_out        <= valid_in ? btb_index_in        : '0;
            btb_tag_out          <= valid_in ? btb_tag_in          : '0;
            btb_is_ret_out       <= valid_in ? btb_is_ret_in       : 1'b0;
            ras_ptr_snapshot_out <= valid_in ? ras_ptr_snapshot_in : '0;
        end
    end
endmodule
