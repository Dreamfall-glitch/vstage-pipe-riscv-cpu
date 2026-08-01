# =============================================================================
# test4.s —— 逐步隔离：先打 X，跑短循环，再打 Y
# =============================================================================

.section .text
.global _start

.equ UART_TX,   0x10000000
.equ TEST_PASS, 0xFFFFFFF4
.equ TEST_FAIL, 0xFFFFFFF8

_start:
    li      t4, UART_TX

    # 先打 'X' 确认进入 _start
    li      t0, 0x58        # 'X'
    sw      t0, 0(t4)

    # 短循环 3 次
    li      s0, 3
    li      s1, 0
1:
    addi    s1, s1, 1
    addi    s0, s0, -1
    bnez    s0, 1b

    # 验证循环次数
    li      t0, 3
    bne     s1, t0, fail

    # 打 'Y' 确认退出循环
    li      t0, 0x59        # 'Y'
    sw      t0, 0(t4)

    # 第二个短循环（验证 BTB 学习后预测正确）
    li      s0, 3
    li      s1, 0
2:
    addi    s1, s1, 1
    addi    s0, s0, -1
    bnez    s0, 2b

    li      t0, 3
    bne     s1, t0, fail

    # 打 'Z'
    li      t0, 0x5A        # 'Z'
    sw      t0, 0(t4)

    # PASS
    li      t0, 1
    li      t1, TEST_PASS
    sw      t0, 0(t1)
    j       .Ldone

fail:
    li      t0, 0x46        # 'F'
    sw      t0, 0(t4)
    li      t0, 1
    li      t1, TEST_FAIL
    sw      t0, 0(t1)

.Ldone:
    j       .Ldone
