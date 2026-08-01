# RVOS 项目 Makefile 编写手册

###### 适用：RISC-V 裸机操作系统 / 自定义 CPU 五级流水线

## 概述

本文档描述 RVOS 操作系统的 Makefile 设计原则、结构、用法，适用于：
RISC-V 32 位裸机程序
自定义 RV32I 五级流水线 CPU
多阶段操作系统开发
QEMU 仿真运行 + GDB 调试

## 核心目标

只编译指定文件，不自动包含未完成文件
输出文件全部放入 out/ 目录，不污染源码
支持 ELF / BIN / HEX / DIS 反汇编
支持 QEMU 运行与 GDB 调试
适配 RV32I 基础指令集

## 工具链配置

```makefile
CROSS ?= riscv32-unknown-elf-
ARCH  ?= rv32i
ABI   ?= ilp32
```

CROSS：交叉编译器前缀
ARCH=rv32i：只使用基础整数指令集（适配自定义 CPU）
ABI=ilp32：32 位整型、长整型、指针为 32 位

## 编译选项说明（最关键）

```makefile
CFLAGS += -ffreestanding -fno-builtin -nostdlib -nostartfiles
```

-ffreestanding：无操作系统环境（裸机）
-fno-builtin：不使用编译器内置函数
-nostdlib：不使用标准库
-nostartfiles：不使用启动文件
这些是写操作系统必须加的！

## 源文件管理（阶段式开发）

```makefile
SRCS_S := src/boot/start.S
......
```

只添加当前阶段完成的文件
避免未实现文件被编译导致错误
适合操作系统从 0 到 1 逐步实现

## 输出文件

所有生成文件统一放入 out/：
os.elf：可执行文件（带调试信息）
os.bin：纯二进制镜像（给 CPU 运行）
os.hex：Intel HEX 格式（供 FPGA 使用）
os.dis：RV32I 反汇编文件（最适合 CPU 调试）
os.map：内存映射图

## 反汇编（可给自定义 CPU 用）

```makefile
dis:
$(OBJDUMP) -d -M no-aliases,numeric -m riscv:rv32i $(ELF) > out/os.dis
```

含义：
-d：只反汇编代码段
no-aliases：显示真实硬件指令
numeric：寄存器显示 x0~x31
riscv:rv32i：强制按 RV32I 解析

## 常用命令

```bash
make          # 全编译
make dis      # 生成RV32I干净反汇编
make run      # 在QEMU中运行
make debug    # 启动GDB调试
make clean    # 删除所有生成文件
```



## make debug

- **启动 QEMU（等待 GDB 连接）**: 在第一个终端运行：  

  ```make debug ```

- 这会以 `-s -S` 启动 QEMU：`-s` 在 TCP 1234 端口启动 gdbserver，`-S` 在 CPU 上暂停，等待 GDB 连接。

- **连接 GDB（第二个终端）**: 推荐在第二个终端用带符号的 ELF 启动 GDB，然后连接远程 target：  
  `gdb-multiarch out/os.elf`  
  在 GDB 提示符内运行：  
  `target remote :1234`  
  可选立即设置架构（确保反汇编/单步正确）：  
  `set architecture riscv:rv32i`

- **快速一行连接（可直接复制）**:  
  `gdb-multiarch out/os.elf -ex 'target remote :1234' -ex 'set architecture riscv:rv32i'`

- **常用断点/继续/单步命令**:  

  - 设置断点：`break main` 或按地址：`break *0x80000000`  
  - 继续运行：`continue` 或 `c`  
  - 单条指令进入：`si` 或 `stepi`  
  - 单条指令跳过：`ni` 或 `nexti`

- **查看/修改寄存器**:  

  - 查看所有寄存器：`info registers`  
  - 打印单个寄存器：`print $a0` 或 `p/x $pc`  
  - 设置寄存器：`set $a0 = 0x1234`

- **查看/显示当前指令（反汇编/自动显示）**:  

  - 在当前位置反汇编若干指令：`x/20i $pc` 或 `disassemble`  
  - 自动显示当前指令（每步更新）：`display/i $pc`

- **查看/修改内存**:  

  - 以十六进制字（4 字节）查看：`x/8xw 0x80000000`  
  - 以字节查看：`x/32xb 0x80000000`  
  - 写内存（例）：`set {int}0x80000000 = 0xDEADBEEF`

- **查看符号/函数/反汇编**:  

  - 列出符号：`info functions`  
  - 反汇编函数：`disassemble main`

- **图形/寄存器布局（可选）**:  

  - 切换到 TUI 汇编视图：`layout asm`  
  - 切换到寄存器视图：`layout regs`  
  - 退出 TUI：`Ctrl-x a`

- **断开/退出**:  

  - 在 GDB 输入 `detach` 然后 `quit`；在 QEMU 终端可以用 `Ctrl+A` 然后 `X` 退出或直接关闭 QEMU 终端。

提示：  

- 如果 `break main` 找不到符号，确保你用的是带调试符号的 ELF（Makefile 中 `-g` 已启用），且 `out/os.elf` 是你在 GDB 中打开的文件。  
- 常用流程：先在 QEMU 端运行 `make debug`（会暂停），在 GDB 中 `target remote :1234`，设置断点 `break`，然后 `continue`，到断点后用 `si`/`ni`、`info registers`、`x/...` 进行逐步和观察。