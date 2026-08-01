`include "define.sv"

module id
(
    // from if_id ：来自取指-译码流水线寄存器
    input  logic [`DW-1:0] instr_in,            // 输入指令

    // to reg     ：输出到寄存器堆的读地址
    output logic [4:0]     rs1_addr,            // 送往寄存器堆的rs1地址
    output logic [4:0]     rs2_addr,            // 送往寄存器堆的rs2地址

    // to id_ex    ：送往译码-执行流水线寄存器
    //control
    output alu_op_e      alu_op,               // ALU操作类型
    output logic         alu_src,              // ALU第二操作数选择（0=rs2，1=立即数）

    output logic         use_rs1,              // 是否使用rs1（用于前推判断）
    output logic         use_rs2,              // 是否使用rs2（用于前推判断）

    output logic         is_branch,            // 是否为分支指令
    output logic         is_jal,               // 是否为JAL指令
    output logic         is_jalr,              // 是否为JALR指令
    output branch_type_e branch_type,          // 分支类型（BEQ/BNE/BLT等）

    output logic         is_load,              // 是否为加载指令
    output logic         is_store,             // 是否为存储指令
    output logic         is_signed,            // 加载指令是否符号扩展
    output mem_size_e    mem_size,             // 访存数据宽度（字节/半字/字）

    output logic         is_lui,               // 是否为LUI指令
    output logic         is_auipc,             // 是否为AUIPC指令

    output logic         reg_we,               // 寄存器堆写使能

    // data       ：数据通路信号
    output logic [4:0] rd_addr,                // 目的寄存器地址
    output logic [`DW-1:0] imm,                // 立即数输出

    //csr      ：CSR的控制信号
    output logic        is_ecall,
    output logic        is_mret,
    output logic        is_csr,
    output logic [2:0]  csr_funct3,   // funct3直接编码了CSR操作类型
    output logic [11:0] csr_addr,     // instr[31:20]
    output logic        csr_use_imm,  // 1=立即数变体(CSRRWI/CSRRSI/CSRRCI)
    output logic [4:0]  csr_zimm,     // 零扩展立即数(来自rs1字段)

    // RAS 维护信号
    output logic        id_push_ras,  // RAS 压栈请求
    output logic        id_pop_ras    // RAS 弹栈请求
);

    // =========================================================
    // 指令字段提取 ：从32位指令中拆分出各标准字段
    // =========================================================
    logic [6:0]  opcode;                      // 操作码
    logic [2:0]  funct3;                      // 功能码3
    logic [6:0]  funct7;                      // 功能码7

    assign opcode   = instr_in[6:0];           // 指令[6:0]  ：操作码
    assign rd_addr  = instr_in[11:7];          // 指令[11:7] ：目的寄存器地址
    assign funct3   = instr_in[14:12];         // 指令[14:12]：功能码3
    assign rs1_addr = instr_in[19:15];         // 指令[19:15]：源寄存器1地址
    assign rs2_addr = instr_in[24:20];         // 指令[24:20]：源寄存器2地址
    assign funct7   = instr_in[31:25];         // 指令[31:25]：功能码7

    // =========================================================
    // 立即数生成 ：根据RISC-V指令格式，生成各类立即数
    // =========================================================
    logic [`DW-1:0] imm_i, imm_s, imm_b, imm_u, imm_j, imm_shamt;

    assign imm_i     = {{20{instr_in[31]}}, instr_in[31:20]};  // I型立即数：符号扩展12位
    assign imm_s     = {{20{instr_in[31]}}, instr_in[31:25], instr_in[11:7]};  // S型立即数
    assign imm_b     = {{19{instr_in[31]}}, instr_in[31], instr_in[7], instr_in[30:25], instr_in[11:8], 1'b0};  // B型立即数
    assign imm_u     = {instr_in[31:12], 12'b0};  // U型立即数：高20位+低12位0
    assign imm_j     = {{11{instr_in[31]}}, instr_in[31], instr_in[19:12], instr_in[20], instr_in[30:21], 1'b0};  // J型立即数
    assign imm_shamt = {27'b0, instr_in[24:20]};  // 移位指令立即数：仅取低5位，高位补0

    // =========================================================
    // 指令译码主体 ：组合逻辑，根据opcode/funct3/funct7产生全部控制信号
    // 所有信号先赋默认值，避免综合生成锁存器
    // =========================================================
    always_comb begin
        // 默认值：所有控制信号置0，防止锁存器
        imm        = '0;
        alu_op      = ALU_ADD;
        alu_src     = 1'b0;
        use_rs1     = 1'b0;
        use_rs2     = 1'b0;
        is_branch   = 1'b0;
        is_jal      = 1'b0;
        is_jalr     = 1'b0;
        branch_type = BRANCH_EQ;
        is_load     = 1'b0;
        is_store    = 1'b0;
        is_signed   = 1'b1;
        mem_size    = MEM_WORD;
        is_lui      = 1'b0;
        is_auipc    = 1'b0;
        reg_we      = 1'b0;
        is_ecall   = 1'b0;
        is_mret    = 1'b0;
        is_csr     = 1'b0;
        csr_funct3 = 3'b0;
        csr_addr   = 12'b0;
        csr_use_imm = 1'b0;
        csr_zimm   = 5'b0;

        unique case (opcode)
            // =========================================================
            // R型指令：寄存器-寄存器运算
            // =========================================================
            `R_OP: begin
                alu_src = 1'b0;               // 第二操作数来自rs2
                reg_we  = 1'b1;               // 写回寄存器
                use_rs1 = 1'b1;               // 使用rs1
                use_rs2 = 1'b1;               // 使用rs2
                imm     = '0;                 // R型无立即数

                unique case (funct3)
                    `INST_ADD_SUB: alu_op = funct7[5] ? ALU_SUB : ALU_ADD;  // ADD/SUB由funct7区分
                    `INST_AND:     alu_op = ALU_AND;
                    `INST_OR:      alu_op = ALU_OR;
                    `INST_XOR:     alu_op = ALU_XOR;
                    `INST_SLL:     alu_op = ALU_SLL;
                    `INST_SR:      alu_op = funct7[5] ? ALU_SRA : ALU_SRL;  // SRL/SRA由funct7区分
                    `INST_SLT:     alu_op = ALU_SLT;
                    `INST_SLTU:    alu_op = ALU_SLTU;
                    default:       alu_op = ALU_ADD;
                endcase
            end

            // =========================================================
            // I型运算指令：立即数运算、移位
            // =========================================================
            `I_OP: begin
                alu_src = 1'b1;               // 第二操作数来自立即数
                reg_we  = 1'b1;               // 写回寄存器
                use_rs1 = 1'b1;               // 使用rs1
                use_rs2 = 1'b0;               // 不使用rs2

                unique case (funct3)
                    `INST_ADDI:  begin alu_op = ALU_ADD;   imm = imm_i;  end
                    `INST_ANDI:  begin alu_op = ALU_AND;   imm = imm_i;  end
                    `INST_ORI:   begin alu_op = ALU_OR;    imm = imm_i;  end
                    `INST_XORI:  begin alu_op = ALU_XOR;   imm = imm_i;  end
                    `INST_SLTI:  begin alu_op = ALU_SLT;   imm = imm_i;  end
                    `INST_SLTIU: begin alu_op = ALU_SLTU;  imm = imm_i;  end
                    `INST_SLLI:  begin alu_op = ALU_SLL;   imm = imm_shamt; end
                    `INST_SRI:   begin alu_op = funct7[5] ? ALU_SRA : ALU_SRL; imm = imm_shamt; end
                    default:     begin alu_op = ALU_ADD;   imm = imm_i;  end
                endcase
            end

            // =========================================================
            // Load指令：lb/lh/lw/lbu/lhu
            // =========================================================
            `L_OP: begin
                alu_op  = ALU_ADD;            // ALU做地址计算：rs1+立即数
                alu_src = 1'b1;               // 立即数
                use_rs1 = 1'b1;               // 使用rs1
                use_rs2 = 1'b0;               // 不使用rs2
                is_load = 1'b1;               // 是加载指令
                reg_we  = 1'b1;               // 写回寄存器
                imm     = imm_i;              // 偏移地址

                unique case (funct3)
                    `INST_LB:  begin mem_size = MEM_BYTE;  is_signed = 1; end
                    `INST_LH:  begin mem_size = MEM_HALF;  is_signed = 1; end
                    `INST_LW:  begin mem_size = MEM_WORD;  is_signed = 1; end
                    `INST_LBU: begin mem_size = MEM_BYTE;  is_signed = 0; end
                    `INST_LHU: begin mem_size = MEM_HALF;  is_signed = 0; end
                    default:   begin mem_size = MEM_WORD;  is_signed = 1; end
                endcase
            end

            // =========================================================
            // Store指令：sb/sh/sw
            // =========================================================
            `S_OP: begin
                alu_op   = ALU_ADD;           // ALU计算访存地址
                alu_src  = 1'b1;              // 立即数
                is_store = 1'b1;              // 是存储指令
                reg_we   = 1'b0;              // 不写回寄存器
                use_rs1  = 1'b1;              // 使用rs1（基地址）
                use_rs2  = 1'b1;              // 使用rs2（写入数据）
                imm      = imm_s;             // 偏移地址

                unique case (funct3)
                    `INST_SB: mem_size = MEM_BYTE;
                    `INST_SH: mem_size = MEM_HALF;
                    `INST_SW: mem_size = MEM_WORD;
                    default:  mem_size = MEM_WORD;
                endcase
            end

            // =========================================================
            // B型分支指令：beq/bne/blt/bge/bltu/bgeu
            // =========================================================
            `B_OP: begin
                alu_op    = ALU_ADD;          // 分支不使用ALU结果
                alu_src   = 1'b0;
                use_rs1   = 1'b1;              // 使用rs1
                use_rs2   = 1'b1;              // 使用rs2
                is_branch = 1'b1;              // 是分支指令
                reg_we    = 1'b0;              // 不写回
                imm       = imm_b;             // 跳转偏移

                unique case (funct3)
                    `INST_BEQ:  branch_type = BRANCH_EQ;
                    `INST_BNE:  branch_type = BRANCH_NE;
                    `INST_BLT:  branch_type = BRANCH_LT;
                    `INST_BGE:  branch_type = BRANCH_GE;
                    `INST_BLTU: branch_type = BRANCH_LTU;
                    `INST_BGEU: branch_type = BRANCH_GEU;
                    default:    branch_type = BRANCH_EQ;
                endcase
            end

            // =========================================================
            // JAL：无条件跳转，PC相对偏移
            // =========================================================
            `JAL: begin
                is_jal  = 1'b1;                // 是JAL
                reg_we  = 1'b1;                // 写回PC+4
                use_rs1 = 1'b0;                // 不使用rs1
                use_rs2 = 1'b0;                // 不使用rs2
                alu_src = 1'b1;
                alu_op  = ALU_ADD;
                imm     = imm_j;               // J型立即数
            end

            // =========================================================
            // JALR：寄存器间接跳转
            // =========================================================
            `JALR: begin
                is_jalr = 1'b1;                // 是JALR
                reg_we  = 1'b1;                // 写回PC+4
                alu_src = 1'b1;
                use_rs1 = 1'b1;                // 使用rs1
                use_rs2 = 1'b0;                // 不使用rs2
                alu_op  = ALU_ADD;
                imm     = imm_i;               // I型立即数
            end

            // =========================================================
            // LUI：加载立即数到高位
            // =========================================================
            `LUI: begin
                alu_op  = ALU_ADD;
                alu_src = 1'b1;
                use_rs1 = 1'b0;
                use_rs2 = 1'b0;
                is_lui  = 1'b1;                // 是LUI
                reg_we  = 1'b1;
                imm     = imm_u;               // U型立即数
            end

            // =========================================================
            // AUIPC：PC加立即数
            // =========================================================
            `AUIPC: begin
                alu_op   = ALU_ADD;
                is_auipc = 1'b1;               // 是AUIPC
                alu_src  = 1'b1;
                use_rs1  = 1'b0;
                use_rs2  = 1'b0;
                reg_we   = 1'b1;
                imm      = imm_u;              // U型立即数
            end
            // =========================================================
            // CSR指令：csrrw/csrrs/csrrc/csrrwi/csrrsi/csrrci/ecall/mret
            // =========================================================
            `CSR_OP: begin
                csr_addr    = instr_in[31:20];  // 所有SYSTEM指令的CSR地址在这里
                csr_zimm    = instr_in[19:15];  // rs1字段复用为zimm
                csr_funct3  = funct3;

                if (funct3 == 3'b000) begin
                    // ecall / mret（由funct12区分）
                    if (instr_in[31:20] == 12'h000) begin
                        is_ecall = 1'b1;        // ecall：funct12=0x000
                        reg_we   = 1'b0;
                    end else if (instr_in[31:20] == 12'h302) begin
                        is_mret  = 1'b1;        // mret：funct12=0x302
                        reg_we   = 1'b0;
                    end
                end else begin
                    // Zicsr 指令（funct3[2]==1 表示立即数变体）
                    is_csr      = 1'b1;
                    csr_use_imm = funct3[2];
                    reg_we      = 1'b1;         // 总是写rd（旧值）
                    use_rs1     = !funct3[2];   // 寄存器变体才读rs1
                end
            end

            // =========================================================
            // 默认：非法指令，全部清零
            // =========================================================
            default: begin
                imm        = '0;
                alu_op      = ALU_ADD;
                alu_src     = 1'b0;
                use_rs1     = 1'b0;
                use_rs2     = 1'b0;
                is_branch   = 1'b0;
                is_jal      = 1'b0;
                is_jalr     = 1'b0;
                is_load     = 1'b0;
                is_store    = 1'b0;
                is_lui      = 1'b0;
                is_auipc    = 1'b0;
                reg_we      = 1'b0;
            end

        endcase
    end

    // =========================================================================
    // RAS push/pop 逻辑
    // 依据 RISC-V ABI 惯例：x1(ra) 和 x5(t0/alt-link) 作为链接寄存器
    // =========================================================================

    // 函数调用检测：JAL 或 JALR，且写回寄存器是 ra(x1) 或 t0(x5)
    assign id_push_ras = (is_jal || is_jalr)
                         && (rd_addr == 5'd1 || rd_addr == 5'd5);

    // 函数返回检测：JALR，且基地址寄存器是 ra/t0，且写回不是 ra/t0
    assign id_pop_ras  = is_jalr
                         && (rs1_addr == 5'd1 || rs1_addr == 5'd5)
                         && (rd_addr  != 5'd1 && rd_addr  != 5'd5);

endmodule