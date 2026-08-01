# VStage Pipe CPU

这是一个基于 SystemVerilog 的 RV32I 五级流水线 CPU 与简单 SoC 仿真工程。项目可以把自己编写的 C 程序交叉编译成 RISC-V 程序，装入 ROM，再由自己设计的 CPU 执行，并通过 Verilator 完成仿真。

![用我的 CPU 执行自己写的 C 程序](./用我的CPU执行自己写的C程序.png)

## 环境准备

推荐环境：Ubuntu 22.04.02 LTS。

需要安装以下工具：

- SystemVerilog 仿真工具 Verilator
- 波形查看工具 GTKWave
- RISC-V GCC 交叉编译工具链（用于 `C-Program/` 和 `tests/`）
- GNU Make

例如，可以确认工具是否可用：

```bash
verilator --version
gtkwave --version
riscv64-unknown-elf-gcc --version
make --version
```

## 文件树

```text
.
├── Makefile                 # SoC 仿真、波形和清理入口
├── README.md
├── README_cn.md
├── LICENSE                  # MIT 协议
├── C-Program/               # C 程序示例及其构建产物
│   ├── main.c
│   ├── startup.s
│   ├── link.ld
│   └── Makefile
├── src/
│   ├── soc_top.sv           # SoC 顶层与地址译码
│   ├── core.sv              # CPU 核心与流水线连接
│   ├── define.sv            # 指令、数据和容量定义
│   ├── core/
│   │   ├── pc.sv            # PC 与取指控制
│   │   ├── id.sv            # 指令译码
│   │   ├── ex.sv            # 执行、跳转和 CSR 控制
│   │   ├── alu.sv           # 算术逻辑单元
│   │   ├── regs.sv          # 32 个通用寄存器
│   │   ├── mem.sv           # Load/Store 字节选择与扩展
│   │   ├── hazard_ctrl.sv   # 冒险检测、前递和冲刷
│   │   ├── bpu.sv           # BTB 与返回地址栈
│   │   └── csr.sv           # CSR 与异常返回
│   ├── mem/
│   │   ├── rom.sv
│   │   └── ram.sv
│   ├── pipeline_regs/       # IF/ID、ID/EX、EX/MEM、MEM/WB
│   └── sim/sim_ctrl.sv      # 仿真 UART、结束、通过和失败控制
├── sim/tb_top.cpp           # Verilator C++ 测试平台
└── tests/                   # 汇编测试、链接脚本和 hex/ELF 产物
```

## CPU 与 SoC 结构

### 五级流水线

CPU 按照 `IF → ID → EX → MEM → WB` 工作，中间由 `if_id.sv`、`id_ex.sv`、`ex_mem.sv` 和 `men_wb.sv` 保存控制信号、操作数、目标寄存器和有效位。IF 阶段由 PC 取指；ID 阶段译码并读取寄存器；EX 阶段执行 ALU、分支和 CSR 操作；MEM 阶段访问数据存储器；WB 阶段把结果写回寄存器堆。

### 冒险处理

`hazard_ctrl.sv` 处理 RAW 数据冒险和控制冒险。EX/MEM、MEM/WB 的结果可以直接前递到 EX，减少普通算术指令之间的等待。Load-Use 冒险无法及时前递时，暂停 PC 和 IF/ID，并向 ID/EX 注入气泡。真实跳转、误预测以及 `ecall`/`mret` 会冲刷错误路径，优先级高于 Load-Use 停顿。

### 动态分支预测

`bpu.sv` 使用直接映射的 64 项 BTB，每项带标签、目标地址和 2 位饱和计数器。函数返回使用 8 深度环形 RAS 预测目标；调用和返回在 ID 阶段维护。分支在 EX 阶段解析并更新 BTB，误预测时恢复 PC 和 RAS 快照。

### CSR 与中断系统

CSR 支持 `mstatus`、`mtvec`、`mscratch`、`mepc`、`mcause`、`mtval`、`mcycle`、`mcycleh` 和 `mhartid` 等寄存器，并实现基本 Zicsr 指令。`ecall` 保存当前 PC 到 `mepc`、设置 `mcause` 并跳转到 `mtvec`；`mret` 从 `mepc` 返回，同时维护 MIE/MPIE。这里是面向 M-mode 的精简 trap/中断基础设施。

### SoC 内存映射

CPU 使用字节地址，ROM 和 RAM 内部按 32 位字组织，各为 4 KiB。`soc_top.sv` 根据地址选择设备：

| 地址范围/地址 | 设备 | 作用 |
|---|---|---|
| `0x0000_0000` 起始区域 | ROM | 指令取指，也支持只读数据访问 |
| `0x0000_4000` 起始区域（地址高位匹配 `data_addr[15:13] == 3'b010`） | RAM | 数据读写，支持字节掩码 |
| `0x1000_0000` | 仿真 UART | 写入控制台输出 |
| `0xFFFF_FFF0` | 仿真结束 | 触发 `$finish` |
| `0xFFFF_FFF4` / `0xFFFF_FFF8` | 测试通过/失败 | 输出测试结果并结束 |

## Makefile 使用方式

根目录 `Makefile` 收集所有 RTL 和 `sim/tb_top.cpp`，调用 Verilator 生成并编译 C++ 仿真模型，然后用 `+ROM_FILE` 选择 `tests/` 下的 hex 文件：

```bash
make run                         # 默认运行 test_simple.hex
make run ROM_FILE=test1.hex     # 运行指定程序
make run-vcd                    # 生成 soc_top.vcd
make wave                       # 使用 GTKWave 查看波形
make clean                      # 删除仿真构建目录和波形
```

`tests/Makefile` 负责把汇编或 C 测试通过 RISC-V GCC 链接，再用 `objcopy` 转成 ROM 可读的 hex；`C-Program/Makefile` 则构建 `main.c`，配合 `startup.s` 和 `link.ld` 生成 `main.elf`、反汇编文件及 `main.hex`。仿真测试平台默认最多运行 50000 个周期，并响应 SoC 的结束信号。

## 感想

这只是 CPU 设计的开始。每一条指令都像一颗很小的星，经过流水线的时钟，最终汇成可以运行的思想；我爱计算机，也愿意继续沿着这条由 0 和 1 铺成的路走下去。

## 协议

本项目采用 [MIT License](./LICENSE)。
