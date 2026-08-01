### 1.编译并链接为 ELF 文件
这步使用你的链接脚本，将汇编转为带地址信息的系统标准执行文件（-nostartfiles -nostdlib 确保不引入 C 语言运行时的启动负担）

```bash
riscv32-unknown-elf-gcc -march=rv32i -mabi=ilp32 -nostartfiles -nostdlib -Wl,-T,./link.ld ./test0.s -o ./test0.elf
```

逐个拆解：

```bash
riscv32-unknown-elf-gcc
用你装的交叉编译器，目标平台是裸机RV32，不是Linux。
在~/.bashrc里添加了alias rv32-gcc='riscv32-unknown-elf-gcc'
所以可以简化成 rv32-gcc

-march=rv32i
只用最基础的整数指令集，不带M/F/D扩展。测试汇编用这个够了，干净。

-mabi=ilp32
配套的ABI，纯整数传参，无浮点寄存器。和rv32i对应。

-nostartfiles
不链接GCC默认的启动文件（crt0.o等）。默认启动文件会帮你设置栈、调用main，但裸机环境里这些你要自己控制，所以去掉。

-nostdlib
不链接标准库（libc、libgcc等）。裸机没有操作系统，printf/malloc这些都用不了，去掉避免链接出错。

-Wl,-T,tests/link.ld
-Wl, 是把后面的参数传给链接器ld。
-T,tests/link.ld 告诉链接器用你自己写的链接脚本，指定代码段、数据段放在哪个地址。裸机必须自己定义内存布局，不然链接器不知道程序从哪里开始。

tests/test0.s
输入的汇编源文件。

-o tests/test0.elf
输出的elf文件路径和名字。
```

附：~/.bashrc

```bash
alias rv32-gcc='riscv32-unknown-elf-gcc'
alias rv32-objcopy='riscv32-unknown-elf-objcopy'
alias rv32-objdump='riscv32-unknown-elf-objdump'
alias rv32-as='riscv32-unknown-elf-as'
alias rv32-ld='riscv32-unknown-elf-ld'
```

其中，

| 工具命令     | 作用                            | 输入文件 | 输出文件       |
| ------------ | ------------------------------- | -------- | -------------- |
| rv32-gcc     | C/汇编 → elf（编译+链接）       | .c .s    | .elf           |
| rv32-as      | 汇编器，.s → .o（gcc自动调用）  | .s       | .o             |
| rv32-ld      | 链接器，.o → elf（gcc自动调用） | .o       | .elf           |
| rv32-objcopy | 格式转换，elf → 烧录文件        | .elf     | .hex/.bin/.coe |
| rv32-objdump | 反汇编/查看elf内容，调试用      | .elf/.o  | 文本指令信息   |

### 2. 将 ELF 转为 Verilog 可读的 Hex 文件

使用 objcopy 的 verilog 格式输出（--verilog-data-width=4 是为了让生成的机器码每行 32 位/4 字节，这样你的 $readmemh 刚好每拍读一行 32-bit 指令）：

```bash
riscv32-unknown-elf-objcopy -O verilog --verilog-data-width=4 ./test0.elf ./test0.hex
```

唉！这里出问题了，test0.dump 里的第一条指令是 123451b7（lui x3,0x12345）

test0.hex 里的第一条却是 B7513412

推测是内核使用了stack完成这个操作导致的，需要逆转一下 ->

```bash
riscv32-unknown-elf-objcopy .text -O verilog --verilog-data-width=4 --reverse-bytes=4 ./test0.elf ./test0.hex
```



### 3.（选做）生成反汇编结果

这个命令会把机器码拆解出来，调试流水线时对照波形里的 32 位二进制，能一眼看出是哪一句出了问题：

```bash
riscv32-unknown-elf-objdump -d -M no-aliases,numeric ./test0.elf > ./test0.dump
```

完成后，在设计的指令存储器（Instruction ROM/RAM）的 SystemVerilog 文件中，就可以直接通过以下语法将指令加载进去了：

```verilog
initial begin
    $readmemh("./test0.hex", mem_array);
end
```
