# test_simple.s —— 最简仿真验证
# 功能：打印 'A' 到 UART，然后 TEST PASS

.section .text
.global _start

_start:
    # 1. 加载 UART 基地址 0x10000000 到 t0
    lui     t0, 0x10000         # t0 = 0x10000000
    
    # 2. 打印 'A' (0x41) 到 UART
    addi    t1, x0, 0x41
    sw      t1, 0(t0)
    
    # 3. 打印 '\n' (0x0A)
    addi    t1, x0, 0x0A
    sw      t1, 0(t0)
    
    # 4. 构造 TEST_PASS 地址 0xFFFFFFF4 到 t1
    # 0xFFFFFFF4 = 0xFFFFF000 + 0xFF4, 但 0xFF4 超出范围
    # 正确分解: 0xFFFFFFF4 = 0xFFFFFF00 + (-12)
    # 0xFFFFFF00 = 0xFFFFF000 + 0xF00, 但 0xF00 也超范围
    # 使用 li 伪指令（汇编器会自动正确处理）
    li      t0, 1               # t0 = 1 (PASS code)
    li      t1, 0xFFFFFFF4      # t1 = 0xFFFFFFF4
    sw      t0, 0(t1)           # TEST PASS → 仿真终止
    
    # 5. 死循环（兜底）
test_done:
    j       test_done