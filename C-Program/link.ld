SECTIONS
{
    /* ROM 区域：代码 + 只读数据 */
    . = 0x00000000;
    .text : { *(.text) }
    .rodata : { *(.rodata) . = ALIGN(4); }

    /* RAM 区域：可读写数据 + BSS */
    . = 0x00004000;
    .data : { *(.data) }
    .bss  : { _bss_start = .; *(.bss); _bss_end = .; }
    . = 0x00006000;
    _stack_top = .;               /* 栈从 RAM 顶部向下增长 */
}
