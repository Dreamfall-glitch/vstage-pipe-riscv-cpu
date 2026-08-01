/* ============================================================
 * Hello RVOS —— 第一个 C 程序
 * 通过虚拟 UART (0x10000000) 输出字符串，TEST PASS 结束仿真
 * ============================================================ */

/* 外设寄存器地址 */
#define UART_TX   (*(volatile unsigned int*)0x10000000)
#define SIM_PASS  (*(volatile unsigned int*)0xFFFFFFF4)

/* ------------------------------------------------------------
 * UART输出单字符
 * ------------------------------------------------------------
 */
void uart_putc(char c)
{
    UART_TX = (unsigned int)c;
}

/* ------------------------------------------------------------
 * UART输出字符串
 * ------------------------------------------------------------
 */
void uart_puts(const char *s)
{
    while (*s)
    {
        uart_putc(*s++);
    }
}

/* ------------------------------------------------------------
 * 无符号整数输出
 *
 * 不依赖 DIV/REM
 * 使用递归 + 连续减10实现
 * ------------------------------------------------------------
 */
void uart_putu(unsigned int n)
{
    unsigned int q = 0;
    unsigned int r = n;

    while (r >= 10)
    {
        r -= 10;
        q++;
    }

    if (q)
    {
        uart_putu(q);
    }

    uart_putc('0' + r);
}

/* ------------------------------------------------------------
 * 有符号整数输出
 * ------------------------------------------------------------
 */
void uart_puti(int n)
{
    if (n < 0)
    {
        uart_putc('-');
        n = -n;
    }

    uart_putu((unsigned int)n);
}

/* ------------------------------------------------------------
 * 主函数
 * ------------------------------------------------------------
 */
int main()
{
    uart_puts("=== Fan Guoshuai RISC-V CPU ===\n");
    uart_puts("Welcome!\n");

    int birth_year = 2005;
    int current_year = 2026;
    int age = current_year - birth_year;

    uart_puts("He born in 2005, now is 2026.\n");
    uart_puts("His age is: ");
    uart_puti(age);
    uart_puts("\n");

    SIM_PASS = 1;

    return 0;
}
