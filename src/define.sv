`ifndef __DEFINE_SV__
`define __DEFINE_SV__

//basic parameters
`define AW 32 // address width
`define DW 32 // data width
`define ROM_FILE "test1.hex" // instruction file
`define ROM_SIZE 1024   // 4KB ROM, 1024 words of 32 bits
`define RAM_SIZE 1024   // 4KB RAM, 1024 words of 32 bits

//opcode decoding

//R-type instructions
`define R_OP      7'b0110011 // R-type (ADD, SUB, AND, OR, etc)
`define INST_ADD_SUB 3'b000 // funct3 for ADD/SUB
`define INST_AND     3'b111 // funct3 for AND
`define INST_OR      3'b110 // funct3 for OR
`define INST_SLL     3'b001 // funct3 for SLL
`define INST_SLT     3'b010 // funct3 for SLT
`define INST_SLTU    3'b011 // funct3 for SLTU
`define INST_XOR     3'b100 // funct3 for XOR
`define INST_SR      3'b101 // funct3 for SRL/SRA

//I-type instructions
`define I_OP  7'b0010011 // I-type (ADDI, ANDI, ORI, etc)
`define INST_ADDI 3'b000 // funct3 for ADDI
`define INST_ANDI 3'b111 // funct3 for ANDI
`define INST_ORI  3'b110 // funct3 for ORI
`define INST_SLLI 3'b001 // funct3 for SLLI
`define INST_SLTI 3'b010 // funct3 for SLTI
`define INST_SLTIU 3'b011 // funct3 for SLTIU
`define INST_XORI 3'b100 // funct3 for XORI
`define INST_SRI 3'b101 // funct3 for SRLI/SRAI

//L-type instructions
`define L_OP    7'b0000011 // I-type (LW, LH, LB, etc)
`define INST_LB  3'b000 // funct3 for LB
`define INST_LH  3'b001 // funct3 for LH
`define INST_LW  3'b010 // funct3 for LW
`define INST_LBU 3'b100 // funct3 for LBU
`define INST_LHU 3'b101 // funct3 for LHU

//S-type instructions
`define S_OP   7'b0100011 // S-type (SW, SH, SB)
`define INST_SB  3'b000 // funct3 for SB
`define INST_SH  3'b001 // funct3 for SH
`define INST_SW  3'b010 // funct3 for SW

//B-type instructions
`define B_OP  7'b1100011 // B-type (BEQ, BNE, BLT, etc)
`define INST_BEQ  3'b000 // funct3 for BEQ
`define INST_BNE  3'b001 // funct3 for BNE
`define INST_BLT  3'b100 // funct3 for BLT
`define INST_BGE  3'b101 // funct3 for BGE
`define INST_BLTU 3'b110 // funct3 for BLTU
`define INST_BGEU 3'b111 // funct3 for BGEU

//J-type instructions
`define JAL     7'b1101111 // J-type (JAL)
`define JALR    7'b1100111 // I-type (JALR)

//U-type instructions
`define LUI     7'b0110111 // U-type (LUI)
`define AUIPC   7'b0010111 // U-type (AUIPC)

//CSR instructions
`define CSR_OP  7'b1110011 // I-type (CSR instructions)
`define INST_CSRRW  3'b001 // funct3 for CSRRW
`define INST_CSRRS  3'b010 // funct3 for CSRRS
`define INST_CSRRC  3'b011 // funct3 for CSRRC
`define INST_CSRRWI 3'b101 // funct3 for CSRRWI
`define INST_CSRRSI 3'b110 // funct3 for CSRRSI
`define INST_CSRRCI 3'b111 // funct3 for CSRRCI

//ECALL and EBREAK
`define INST_ECALL 3'b000 // funct3 for ECALL
`define INST_EBREAK 3'b001 // funct3 for EBREAK

// CSR addresses
`define CSR_MSTATUS 12'h300
`define CSR_MTVEC   12'h305
`define CSR_MEPC    12'h341
`define CSR_MCAUSE  12'h342

//Decoded signals structure
typedef enum logic [3:0] {
    ALU_ADD,
    ALU_SUB,
    ALU_AND,
    ALU_OR,
    ALU_XOR,
    ALU_SLL,
    ALU_SRL,
    ALU_SRA,
    ALU_SLT,
    ALU_SLTU
} alu_op_e;

typedef enum logic [2:0] {
    BRANCH_EQ,
    BRANCH_NE,
    BRANCH_LT,
    BRANCH_GE,
    BRANCH_LTU,
    BRANCH_GEU
} branch_type_e;

typedef enum logic [2:0] {
    MEM_BYTE,
    MEM_HALF,
    MEM_WORD
} mem_size_e;

`endif
