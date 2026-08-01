.section .text
.global _start

_start:
    /* 初始化栈指针 */
    la      sp, _stack_top

    /* 清零 BSS 段 */
    la      t0, _bss_start
    la      t1, _bss_end
1:
    bge     t0, t1, 2f
    sw      zero, 0(t0)
    addi    t0, t0, 4
    j       1b
2:
    /* 跳转到 C main 函数 */
    call    main

    /* main 返回后死循环 */
3:
    j       3b
