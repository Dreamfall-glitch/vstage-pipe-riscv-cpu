# =============================================================================
# test3.s —— CSR 读写 + ecall 中断机制测试
#
# 功能：
#   1. 测试 mscratch / mhartid / mcycle 的读写
#   2. 测试 ecall 中断机制（trap handler 执行 + mret 返回）
#   3. 验证 mepc / mcause / mstatus 在 ecall 前后的变化
#
# 期望输出：
#   CSR TEST
#   T1 OK     (mscratch 读写)
#   T2 OK     (mhartid 只读为0)
#   T3 OK     (mcycle 自增)
#   E         (第一次 ecall，测试 4)
#   T4 OK     (mcause=11)
#   T5 OK     (mepc 正确)
#   E         (第二次 ecall，测试 6)
#   T6 OK     (mstatus.MIE 恢复)
#   ALL PASS
#   [SIM] ### TEST PASS ###
# =============================================================================

.section .text
.global _start

# 常量定义
.equ UART_TX,   0x10000000
.equ TEST_PASS, 0xFFFFFFF4
.equ TEST_FAIL, 0xFFFFFFF8

# ===== 宏：输出字符 =====
# 前提：t3 已设置为 UART_TX 地址
.macro PUTC ch
    li      t0, \ch
    sw      t0, 0(t3)
.endm

# ===== 宏：输出 "OK\n" =====
.macro PUT_OK
    PUTC    0x4F    # 'O'
    PUTC    0x4B    # 'K'
    PUTC    0x0A    # '\n'
.endm

# ===== 程序入口 =====
_start:
    # 设置 trap handler 地址（4 字节对齐）
    .balign 4
    la      t0, trap_handler
    csrw    mtvec, t0

    # 初始化 UART 地址寄存器
    li      t3, UART_TX

    # 输出 "CSR TEST\n"
    PUTC    0x43    # 'C'
    PUTC    0x53    # 'S'
    PUTC    0x52    # 'R'
    PUTC    0x20    # ' '
    PUTC    0x54    # 'T'
    PUTC    0x45    # 'E'
    PUTC    0x53    # 'S'
    PUTC    0x54    # 'T'
    PUTC    0x0A    # '\n'

    # =============================================
    # 测试 1：mscratch 读写
    # 写入 0x12345678，读回验证
    # =============================================
    li      t0, 0x12345678
    csrw    mscratch, t0
    csrr    t1, mscratch
    li      t2, 0x12345678
    bne     t1, t2, test_fail

    # 输出 "T1 OK\n"
    PUTC    0x54    # 'T'
    PUTC    0x31    # '1'
    PUTC    0x20    # ' '
    PUT_OK

    # =============================================
    # 测试 2：mhartid 只读（应为 0）
    # =============================================
    csrr    t0, mhartid
    bnez    t0, test_fail

    # 输出 "T2 OK\n"
    PUTC    0x54    # 'T'
    PUTC    0x32    # '2'
    PUTC    0x20    # ' '
    PUT_OK

    # =============================================
    # 测试 3：mcycle 自增
    # 读 mcycle，等几个周期，再读，验证增长
    # 注意：RV32 读 64 位计数器存在撕裂读风险，
    #       但本测试只验证"增长"，读低 32 位足够
    # =============================================
    csrr    t0, mcycle
    nop
    nop
    nop
    csrr    t1, mcycle
    bgeu    t0, t1, test_fail    # 无符号比较：t1 应无符号大于 t0

    # 输出 "T3 OK\n"
    PUTC    0x54    # 'T'
    PUTC    0x33    # '3'
    PUTC    0x20    # ' '
    PUT_OK

    # =============================================
    # 测试 4：ecall 中断机制
    #
    # 关键点：
    # - ecall 是同步异常，不受 mstatus.MIE 控制
    # - mepc 保存 ecall 指令自身的 PC（不是下一条）
    # - trap handler 中必须 mepc += 4 否则死循环
    # - handler 用 s1 保存原始 mepc，供测试 5 验证
    # =============================================

    # 记录 ecall 指令的地址（用于测试 5 验证 mepc）
    la      s0, ecall_site

    # 触发 ecall
ecall_site:
    ecall

ecall_return:
    # ecall 返回后执行这里（mret 跳转到 mepc+4）
    # 此时 s1 = 硬件写入的原始 mepc（由 handler 保存）

    # 检查 mcause 应该是 11（ecall from M-mode）
    csrr    t0, mcause
    li      t1, 11
    bne     t0, t1, test_fail

    # 输出 "T4 OK\n"
    PUTC    0x54    # 'T'
    PUTC    0x34    # '4'
    PUTC    0x20    # ' '
    PUT_OK

    # =============================================
    # 测试 5：验证 mepc
    # s1 = 硬件写入的原始 mepc（由 handler 保存）
    # s0 = ecall_site 标签地址（la 指令获取）
    # 直接比较 s1 == s0，无需 mepc-4 反推
    # =============================================
    bne     s1, s0, test_fail

    # 输出 "T5 OK\n"
    PUTC    0x54    # 'T'
    PUTC    0x35    # '5'
    PUTC    0x20    # ' '
    PUT_OK

    # =============================================
    # 测试 6：验证 mstatus.MIE 恢复
    #
    # 先设置 MIE=1，再 ecall，验证 mret 后 MIE 恢复
    # ecall 前 MIE=1 → ecall 硬件 MPIE=1, MIE=0
    # → mret 硬件 MIE=MPIE=1
    #
    # 注意：第二次 ecall 也会进入 handler 并输出 'E'
    # =============================================

    # 设置 mstatus.MIE = 1
    li      t0, (1 << 3)
    csrs    mstatus, t0

    # 验证 MIE 已设置
    csrr    t0, mstatus
    andi    t0, t0, (1 << 3)
    beqz    t0, test_fail

    # 再次 ecall
ecall_site_2:
    ecall

ecall_return_2:
    # mret 后 MIE 应该恢复为 1
    csrr    t0, mstatus
    andi    t0, t0, (1 << 3)
    beqz    t0, test_fail    # MIE 应该为 1

    # 输出 "T6 OK\n"
    PUTC    0x54    # 'T'
    PUTC    0x36    # '6'
    PUTC    0x20    # ' '
    PUT_OK

    # =============================================
    # 全部测试通过
    # =============================================
    # 输出 "ALL PASS\n"
    PUTC    0x41    # 'A'
    PUTC    0x4C    # 'L'
    PUTC    0x4C    # 'L'
    PUTC    0x20    # ' '
    PUTC    0x50    # 'P'
    PUTC    0x41    # 'A'
    PUTC    0x53    # 'S'
    PUTC    0x53    # 'S'
    PUTC    0x0A    # '\n'

    # TEST PASS
    li      t0, 1
    li      t1, TEST_PASS
    sw      t0, 0(t1)

    j       test_done

# =============================================
# 测试失败
# =============================================
test_fail:
    li      t3, UART_TX
    PUTC    0x46    # 'F'
    PUTC    0x41    # 'A'
    PUTC    0x49    # 'I'
    PUTC    0x4C    # 'L'
    PUTC    0x0A    # '\n'

    li      t0, 1
    li      t1, TEST_FAIL
    sw      t0, 0(t1)

test_done:
    j       test_done

# =============================================
# Trap Handler（4 字节对齐）
#
# 处理流程：
#   1. 保存 t0 到 mscratch
#   2. 读 mcause 确认是 ecall (code=11)
#   3. 保存硬件写入的原始 mepc 到 s1（供测试 5 使用）
#   4. mepc += 4（避免 mret 回到 ecall 死循环）
#   5. 输出 'E' 表示进入 trap
#   6. 恢复 t0，mret 返回
#
# 注意：
# - 同步 ecall，触发点固定，t1 在触发点处无需保护
# - 生产环境应保存所有 caller-saved 寄存器到栈
# - handler 中不能触发新的异常，否则 MPIE 会被覆盖
# =============================================
.balign 4
trap_handler:
    # 保存 t0 到 mscratch
    csrw    mscratch, t0

    # 读 mcause
    csrr    t0, mcause
    li      t1, 11
    bne     t0, t1, trap_unknown

    # 是 ecall：
    # 1. 保存硬件写入的原始 mepc 到 s1（供测试 5 验证硬件行为）
    csrr    s1, mepc
    # 2. mepc += 4（ecall 是消耗型异常，必须手动前进 PC）
    addi    t0, s1, 4
    csrw    mepc, t0

    # 输出 'E' + '\n'
    li      t0, UART_TX
    li      t1, 0x45    # 'E'
    sw      t1, 0(t0)
    li      t1, 0x0A    # '\n'
    sw      t1, 0(t0)

trap_unknown:
    # 恢复 t0
    csrr    t0, mscratch
    mret
