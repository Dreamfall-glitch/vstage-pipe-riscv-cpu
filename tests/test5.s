# =============================================================================
# test5.s -- BTB + RAS 强化验证
#
# 覆盖点：
#   1. 后向条件分支反复训练 BTB，并验证循环退出不会被旧 target 卡住。
#   2. 先 taken 后 not-taken 的同一静态分支，验证 BTB 在退出路径上写入 PC+4。
#   3. 同一条 JALR 间接调用先后跳到两个不同函数，验证 target mismatch 后能恢复。
#   4. 三层嵌套调用和 ret，验证 RAS push/pop 与返回路径。
#   5. ecall/mret 后再次运行热循环，验证特权跳转不污染 BTB。
# =============================================================================

.section .text
.global _start

.equ UART_TX,   0x10000000
.equ TEST_PASS, 0xFFFFFFF4
.equ TEST_FAIL, 0xFFFFFFF8
.equ RAM_TOP,   0x00006000

.macro PUTC ch
    li      t0, \ch
    sw      t0, 0(t4)
.endm

_start:
    li      t4, UART_TX
    li      sp, RAM_TOP

    PUTC    0x35            # '5'

    # -------------------------------------------------------------------------
    # T1: 后向 bnez 热循环。若预测正确时 PC 又被 EX 重定向，容易重复/卡住。
    # -------------------------------------------------------------------------
    li      s0, 12
    li      s1, 0
t1_loop:
    addi    s1, s1, 1
    addi    s0, s0, -1
    bnez    s0, t1_loop

    li      t0, 12
    bne     s1, t0, fail
    PUTC    0x31            # '1'

    # -------------------------------------------------------------------------
    # T2: 同一条分支先多次 taken，最后 not-taken 退出。
    # 这能抓到 BTB 在 not-taken 时把 target 错写成 0 的问题。
    # -------------------------------------------------------------------------
    li      s0, 9
    li      s1, 0
t2_loop:
    addi    s1, s1, 1
    addi    s0, s0, -1
    bnez    s0, t2_loop

    li      t0, 9
    bne     s1, t0, fail
    PUTC    0x32            # '2'

    # 再次经过低地址附近的普通顺序代码，验证 BTB 冲突不会把普通指令误拉走。
    addi    s3, zero, 0
    addi    s3, s3, 1
    addi    s3, s3, 1
    li      t0, 2
    bne     s3, t0, fail

    # -------------------------------------------------------------------------
    # T3: 同一条 jalr 间接调用，两次目标不同。
    # 第一次训练 BTB，第二次应通过目标不一致误预测恢复到真实目标。
    # -------------------------------------------------------------------------
    li      s2, 0
    la      t2, indirect_a
    jalr    ra, 0(t2)
    la      t2, indirect_b
    jalr    ra, 0(t2)

    li      t0, 0x33
    bne     s2, t0, fail
    PUTC    0x33            # '3'

    # -------------------------------------------------------------------------
    # T4: RAS 三层嵌套调用/返回。
    # 返回地址若维护错误，会落到错误标签并触发 fail 或 timeout。
    # -------------------------------------------------------------------------
    li      s4, 0
    jal     ra, ras_a
ras_return_ok:
    li      t0, 5
    bne     s4, t0, fail
    PUTC    0x34            # '4'

    # -------------------------------------------------------------------------
    # T5: ecall/mret 后再次执行热循环，验证 ecall/mret 不污染 BTB。
    # -------------------------------------------------------------------------
    la      t0, trap_handler
    csrw    mtvec, t0
    ecall

    li      s0, 6
    li      s1, 0
t5_loop:
    addi    s1, s1, 1
    addi    s0, s0, -1
    bnez    s0, t5_loop

    li      t0, 6
    bne     s1, t0, fail
    PUTC    0x45            # 'E'

    li      t0, 1
    li      t1, TEST_PASS
    sw      t0, 0(t1)
    j       done

# -----------------------------------------------------------------------------
# 间接调用目标：共同由同一条 jalr 调用，刻意制造 BTB target 变化。
# -----------------------------------------------------------------------------
indirect_a:
    addi    s2, s2, 0x11
    ret

indirect_b:
    addi    s2, s2, 0x22
    ret

# -----------------------------------------------------------------------------
# RAS 嵌套调用链。
# -----------------------------------------------------------------------------
ras_a:
    addi    sp, sp, -4
    sw      ra, 0(sp)
    addi    s4, s4, 1
    jal     ra, ras_b
    addi    s4, s4, 1
    lw      ra, 0(sp)
    addi    sp, sp, 4
    ret

ras_b:
    addi    sp, sp, -4
    sw      ra, 0(sp)
    addi    s4, s4, 1
    jal     ra, ras_c
    addi    s4, s4, 1
    lw      ra, 0(sp)
    addi    sp, sp, 4
    ret

ras_c:
    addi    s4, s4, 1
    ret

# -----------------------------------------------------------------------------
# Trap handler：跳过 ecall 后 mret。
# -----------------------------------------------------------------------------
.balign 4
trap_handler:
    csrr    t0, mepc
    addi    t0, t0, 4
    csrw    mepc, t0
    mret

fail:
    PUTC    0x46            # 'F'
    li      t0, 1
    li      t1, TEST_FAIL
    sw      t0, 0(t1)

done:
    j       done
