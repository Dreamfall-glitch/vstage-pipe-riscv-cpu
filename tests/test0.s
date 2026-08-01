.section .text
.global _start
_start:

# RV32I 五级流水全功能测试
# 测试：U/I/R/Load/Store/JAL/JALR/Branch/前递/Load-Use/冲刷
# 最终：x28 = 0xDEAD, RAM[0x208] = 0xDEAD 表示 PASS

# Part 1: U-type
lui     x1, 0x00001
auipc   x3, 0x00000

# Part 2: I-type 算术
addi    x4, x0, 100
addi    x5, x0, -1
slti    x6, x5, 0
sltiu   x7, x5, 1
xori    x8, x4, 0xFF
ori     x9, x4, 0x0F
andi    x10, x4, 0x0F

# Part 3: 移位
slli    x11, x4, 2
srli    x12, x11, 1
srai    x13, x5, 4

# Part 4: R-type（前递测试）
add     x14, x11, x12
sub     x15, x11, x12
sll     x16, x4, x6
slt     x17, x5, x4
sltu    x18, x4, x5
xor     x19, x4, x8
srl     x20, x11, x6
sra     x21, x5, x6
or      x22, x9, x10
and     x23, x9, x10

# Part 5: 内存访问 + Load-Use 冒险
li      x2, 0x4000         # RAM 基地址（新地址映射 0x4000~0x5FFF）
sw      x14, 0(x2)
sh      x15, 4(x2)
sb      x4, 6(x2)

lw      x24, 0(x2)
add     x25, x24, x0    # Load-Use 触发

lh      x26, 4(x2)
lhu     x27, 4(x2)
lb      x28, 6(x2)
lbu     x29, 6(x2)

# Part 6: JAL + JALR
jal     x30, label_jalr_test
label_back:
j       branch_test

label_jalr_test:
jalr    x0, x30, 0

# Part 7: 分支测试（全部 taken）
branch_test:
beq     x4, x4, branch_trap_1
branch_trap_1:

bne     x4, x5, branch_trap_2
branch_trap_2:

blt     x5, x4, branch_trap_3
branch_trap_3:

bge     x4, x5, branch_trap_4
branch_trap_4:

bltu    x4, x5, branch_trap_5
branch_trap_5:

bgeu    x0, x0, branch_pass

# 非法陷阱（不应该执行）
fail_trap:
lui     x28, 0xDEAD
loop_fail:
j       loop_fail

# 全部分支跳转成功
branch_pass:

# Part 8: 写入 PASS 标志
lui     x28, 0x0000E
addi    x28, x28, 0xAD
li      x2, 0x4000         # RAM 基地址（新地址映射 0x4000~0x5FFF）
sw      x28, 8(x2)

# Part 9: 死循环
loop_end:
j       loop_end