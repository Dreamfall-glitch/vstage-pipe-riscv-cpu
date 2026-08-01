`include "define.sv"

module alu
(
    // from id_ex
    input  logic [`AW-1:0]  instr_addr,
    // 寄存器读数据
    input  logic [`DW-1:0] rs1_rdata,
    input  logic [`DW-1:0] rs2_rdata,

    // 控制信号 -> id_ex
    // ALU 控制
    input  alu_op_e        alu_op,
    input  logic           alu_src,

    // 跳转/分支控制
    input  logic           is_branch,
    input  logic           is_jal,
    input  logic           is_jalr,
    input  branch_type_e   branch_type,

    // 立即数指令控制
    input  logic           is_lui,
    input  logic           is_auipc,

    // 数据信号
    input  logic [4:0]     rd_addr,
    input  logic [`DW-1:0] imm,

    //to ex_mem
    output logic [`DW-1:0] result,

    //to pc
    output logic jump_en,
    output logic [`AW-1:0] jump_addr
);

    // =========================================================
    // ALU 操作数选择 op_a / op_b
    // 规则：
    //  JAL/JALR  : op_a=PC, op_b=4  → 计算 PC+4 返回地址
    //  LUI       : op_a=0, op_b=imm → 实现高位立即数加载
    //  AUIPC     : op_a=PC, op_b=imm → 实现PC+立即数
    //  其他指令  : op_a=rs1, op_b由alu_src选择(rs2/imm)
    // =========================================================
    logic [`DW-1:0] op_a, op_b;

    assign op_a = (is_jal || is_jalr) ? instr_addr :
        (is_lui ? '0 : 
        (is_auipc ? (instr_addr) : (rs1_rdata)));
    
    
    assign op_b = (is_jal || is_jalr) ? 'h4 :
        (alu_src  ? imm : rs2_rdata);

    // =========================================================
    // ALU 核心运算
    //
    //  ADD ：op_a + op_b（含 AUIPC = PC + imm_u、ADDI、LUI=0+imm_u 等）
    //  SUB ：op_a - op_b
    //  AND ：按位与
    //  OR  ：按位或
    //  XOR ：按位异或
    //  SLL ：逻辑左移，移位量取 op_b[4:0]
    //  SRL ：逻辑右移（零填充），移位量取 op_b[4:0]
    //  SRA ：算术右移（符号填充），移位量取 op_b[4:0]
    //  SLT ：有符号小于比较，结果为 0 或 1
    //  SLTU：无符号小于比较，结果为 0 或 1
    //
    //  移位量说明：R-type 取 rs2[4:0]，I-type 已在 id.sv 中提取为 imm_shamt
    //              两种情况下 op_b[4:0] 都是正确的 5 位移位量
    // =========================================================
    logic [`DW-1:0] alu_result;

    always_comb begin
        case (alu_op)
            ALU_ADD:  alu_result = op_a + op_b;
            ALU_SUB:  alu_result = op_a - op_b;
            ALU_AND:  alu_result = op_a & op_b;
            ALU_OR:   alu_result = op_a | op_b;
            ALU_XOR:  alu_result = op_a ^ op_b;
            // SLL：逻辑左移，移位量取低 5 位
            ALU_SLL:  alu_result = op_a << op_b[4:0];
            // SRL：逻辑右移（零填充）
            ALU_SRL:  alu_result = op_a >> op_b[4:0];
            // SRA：算术右移（符号填充）
            ALU_SRA:  alu_result = `DW'($signed(op_a) >>> op_b[4:0]);
            // SLT：有符号比较，结果 0/1，高位填 0
            ALU_SLT:  alu_result = {{(`DW-1){1'b0}}, ($signed(op_a) < $signed(op_b))};
            // SLTU：无符号比较
            ALU_SLTU: alu_result = {{(`DW-1){1'b0}}, (op_a < op_b)};
            default:  alu_result = 'h0;
        endcase
    end

    // =========================================================
    // 分支条件判断
    // 直接对 rs1_rdata/rs2_rdata 做独立比较，与 ALU 运算路径解耦
    // 避免分支指令的 alu_op 设置影响条件判断结果
    // =========================================================
    logic branch_taken;

    always_comb begin
        branch_taken = 1'b0;
        if (is_branch) begin
            case (branch_type)
                // BEQ：rs1 == rs2
                BRANCH_EQ:  branch_taken = (rs1_rdata == rs2_rdata);
                // BNE：rs1 != rs2
                BRANCH_NE:  branch_taken = (rs1_rdata != rs2_rdata);
                // BLT：rs1 < rs2（有符号）
                BRANCH_LT:  branch_taken = ($signed(rs1_rdata) <  $signed(rs2_rdata));
                // BGE：rs1 >= rs2（有符号）
                BRANCH_GE:  branch_taken = ($signed(rs1_rdata) >= $signed(rs2_rdata));
                // BLTU：rs1 < rs2（无符号）
                BRANCH_LTU: branch_taken = (rs1_rdata <  rs2_rdata);
                // BGEU：rs1 >= rs2（无符号）
                BRANCH_GEU: branch_taken = (rs1_rdata >= rs2_rdata);
                default:    branch_taken = 1'b0;
            endcase
        end
    end

    // =========================================================
    // 跳转使能与地址计算
    //
    //  JAL ：jump_addr = instr_addr + imm_j（J-type 立即数，已在 id.sv 生成）
    //  JALR：jump_addr = (rs1_rdata + imm_i) & ~32'h1（清除最低位，对齐要求）
    //  B型 ：jump_addr = instr_addr + imm_b（条件成立才跳转）
    // =========================================================
    always_comb begin
        jump_en   = 1'b0;
        jump_addr = '0;

        if (is_jal) begin
            // JAL：无条件跳转，PC 相对寻址
            jump_en   = 1'b1;
            jump_addr = instr_addr + imm;
        end
        else if (is_jalr) begin
            // JALR：寄存器间接跳转，最低位清零（RV32I 规范要求）
            jump_en   = 1'b1;
            jump_addr = (rs1_rdata + imm) & ~`AW'h1;
        end
        else if (is_branch && branch_taken) begin
            // B-type：条件成立才跳转
            jump_en   = 1'b1;
            jump_addr = instr_addr + imm;
        end
    end

    // =========================================================
    // result 输出
    // =========================================================
    assign    result = alu_result;


endmodule