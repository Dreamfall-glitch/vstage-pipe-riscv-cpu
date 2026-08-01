# =============================================================================
# test1.s —— 仿真测试框架验证程序
#
# 功能：
#   1. 通过虚拟 UART 向控制台打印 "HELLO RVOS\n"
#   2. 执行基础 ALU 运算并自检（addition + subtraction）
#   3. 测试 Load/Store 通路
#   4. 最终执行 TEST PASS 结束仿真
#
# 期望输出：
#   HELLO RVOS
#   ========================================
#   [SIM] ### TEST PASS ### @ ...
# =============================================================================

.section .text
.global _start

_start:
    # =============================================
    # Part 1: Print "HELLO RVOS\n" via virtual UART
    # =============================================
    # 地址：UART_TX = 0x1000_0000
    # 写入低 8 位即输出字符
    li      t1, 0x10000000          # UART 地址加载到 t1
    
    li      t0, 0x48                # 'H'
    sw      t0, 0(t1)
    li      t0, 0x45                # 'E'
    sw      t0, 0(t1)
    li      t0, 0x4c                # 'L'
    sw      t0, 0(t1)
    li      t0, 0x4c                # 'L'
    sw      t0, 0(t1)
    li      t0, 0x4f                # 'O'
    sw      t0, 0(t1)
    li      t0, 0x20                # ' '
    sw      t0, 0(t1)
    li      t0, 0x52                # 'R'
    sw      t0, 0(t1)
    li      t0, 0x56                # 'V'
    sw      t0, 0(t1)
    li      t0, 0x4f                # 'O'
    sw      t0, 0(t1)
    li      t0, 0x53                # 'S'
    sw      t0, 0(t1)
    li      t0, 0x0a                # '\n'
    sw      t0, 0(t1)

    # =============================================
    # Part 2: ALU 运算自检
    # =============================================

    # Test 2a: addi 立即数加法
    li      t0, 10          # t0 = 10
    addi    t1, t0, 5       # t1 = t0 + 5 = 15
    li      t2, 15          # 期望值
    bne     t1, t2, test_fail_1

    # Test 2b: add 寄存器加法
    li      t0, 100
    li      t1, 200
    add     t2, t0, t1      # t2 = 300
    li      t3, 300
    bne     t2, t3, test_fail_2

    # Test 2c: sub 减法
    sub     t2, t1, t0      # t2 = 200 - 100 = 100
    li      t3, 100
    bne     t2, t3, test_fail_3

    # Test 2d: or/xor/and
    li      t0, 0x0F0F
    li      t1, 0x00FF
    and     t2, t0, t1      # t2 = 0x0F0F & 0x00FF = 0x000F
    li      t3, 0x000F
    bne     t2, t3, test_fail_4

    or      t2, t0, t1      # t2 = 0x0F0F | 0x00FF = 0x0FFF
    li      t3, 0x0FFF
    bne     t2, t3, test_fail_5

    xor     t2, t0, t1      # t2 = 0x0F0F ^ 0x00FF = 0x0FF0
    li      t3, 0x0FF0
    bne     t2, t3, test_fail_6

    # Test 2e: slli/srli 移位
    li      t0, 1
    slli    t1, t0, 10      # t1 = 1 << 10 = 1024
    li      t2, 1024
    bne     t1, t2, test_fail_7

    srli    t1, t1, 5       # t1 = 1024 >> 5 = 32
    li      t2, 32
    bne     t1, t2, test_fail_8

    # =============================================
    # Part 3: Load/Store 通路自检
    # =============================================
    li      t0, 0xDEADBEEF
    li      t1, 0x4000      # RAM 基地址（数据段起点，新地址映射 0x4000~0x5FFF）
    sw      t0, 0(t1)       # 写入 RAM[0x200]
    lw      t2, 0(t1)       # 读回
    bne     t0, t2, test_fail_9

    # 半字/字节测试
    li      t0, 0xAABBCCDD
    sw      t0, 4(t1)       # 写入 RAM[0x204]
    # 小端序内存布局: [0x204]=DD, [0x205]=CC, [0x206]=BB, [0x207]=AA
    lh      t2, 4(t1)       # 有符号半字读 [0x204:0x205] = 0xCCDD → 符号扩展为 0xFFFFCCDD
    li      t3, 0xFFFFCCDD
    bne     t2, t3, test_fail_10

    lb      t2, 4(t1)       # 有符号字节读 [0x204] = 0xDD → 符号扩展为 0xFFFFFFDD
    li      t3, 0xFFFFFFDD
    bne     t2, t3, test_fail_11

    # =============================================
    # Part 4: 前递通路自检
    # =============================================
    # 前递链：add → sub（t0 结果经 EX/MEM→EX 前递）
    li      t0, 50
    li      t1, 30
    add     t2, t0, t1      # t2 = 80，写回
    sub     t3, t2, t1      # t3 = 80-30 = 50，t2 从 EX/MEM 或 MEM/WB 前递而来
    li      t4, 50
    bne     t3, t4, test_fail_12

    # =============================================
    # Part 5: 跳转指令自检
    # =============================================
    jal     t0, jump_target  # JAL，保存返回地址到 t0
    # 如果 JAL 正确，这一行不会被执行到
    j       test_fail_13

jump_target:
    # 此时 t0 应等于跳转目标的上一条指令地址 + 4
    # 检查 t0 不为 0（简单验证）
    beq     t0, x0, test_fail_14

    # =============================================
    # ALL TESTS PASSED
    # =============================================
    li      t0, 1
    li      t1, 0xFFFFFFF4
    sw      t0, 0(t1)               # TEST PASS → 终止仿真

    # 永远不会执行到这里（上面 $finish 后仿真终止）
    j       test_done


# =============================================
# Test Failure Handlers
# =============================================
test_fail_1:
    li      a0, 1
    j       test_fail

test_fail_2:
    li      a0, 2
    j       test_fail

test_fail_3:
    li      a0, 3
    j       test_fail

test_fail_4:
    li      a0, 4
    j       test_fail

test_fail_5:
    li      a0, 5
    j       test_fail

test_fail_6:
    li      a0, 6
    j       test_fail

test_fail_7:
    li      a0, 7
    j       test_fail

test_fail_8:
    li      a0, 8
    j       test_fail

test_fail_9:
    li      a0, 9
    j       test_fail

test_fail_10:
    li      a0, 10
    j       test_fail

test_fail_11:
    li      a0, 11
    j       test_fail

test_fail_12:
    li      a0, 12
    j       test_fail

test_fail_13:
    li      a0, 13
    j       test_fail

test_fail_14:
    li      a0, 14
    j       test_fail

test_fail:
    li      t1, 0xFFFFFFF8
    sw      a0, 0(t1)               # TEST FAIL → 打印错误码并终止
    j       test_fail               # 安全兜底（理论上不会执行到）

# =============================================
# 死循环（最终兜底）
# =============================================
test_done:
    j       test_done