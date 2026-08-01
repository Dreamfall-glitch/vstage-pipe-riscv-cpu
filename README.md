# VStage Pipe CPU

This project is a SystemVerilog RV32I five-stage pipelined CPU and a small SoC simulation environment. A self-written C program can be cross-compiled into a RISC-V program, loaded into ROM, and executed by the CPU designed in this project through Verilator simulation.

![Running my own C program on my CPU](./用我的CPU执行自己写的C程序.png)

## Environment

The recommended environment is Ubuntu 22.04.02 LTS.

The following tools are required:

- Verilator for SystemVerilog simulation
- GTKWave for waveform viewing
- A RISC-V GCC cross-toolchain for `C-Program/` and `tests/`
- GNU Make

You can check the tools with:

```bash
verilator --version
gtkwave --version
riscv64-unknown-elf-gcc --version
make --version
```

## File tree

```text
.
├── Makefile                 # SoC simulation, waveform, and cleanup entry points
├── README.md
├── README_cn.md
├── LICENSE                  # MIT License
├── C-Program/               # C example and build outputs
│   ├── main.c
│   ├── startup.s
│   ├── link.ld
│   └── Makefile
├── src/
│   ├── soc_top.sv           # SoC top level and address decoding
│   ├── core.sv              # CPU core and pipeline connections
│   ├── define.sv            # Instruction, data, and size definitions
│   ├── core/
│   │   ├── pc.sv            # PC and fetch control
│   │   ├── id.sv            # Instruction decode
│   │   ├── ex.sv            # Execution, jumps, and CSR control
│   │   ├── alu.sv           # Arithmetic logic unit
│   │   ├── regs.sv          # 32 general-purpose registers
│   │   ├── mem.sv           # Load/store byte selection and extension
│   │   ├── hazard_ctrl.sv   # Hazard detection, forwarding, and flush
│   │   ├── bpu.sv           # BTB and return-address stack
│   │   └── csr.sv           # CSR and trap return logic
│   ├── mem/
│   │   ├── rom.sv
│   │   └── ram.sv
│   ├── pipeline_regs/       # IF/ID, ID/EX, EX/MEM, and MEM/WB
│   └── sim/sim_ctrl.sv      # Simulation UART, finish, pass, and fail control
├── sim/tb_top.cpp           # Verilator C++ testbench
└── tests/                   # Assembly tests, linker script, and hex/ELF outputs
```

## CPU and SoC architecture

### Five-stage pipeline

The CPU follows `IF → ID → EX → MEM → WB`. The `if_id.sv`, `id_ex.sv`, `ex_mem.sv`, and `men_wb.sv` modules carry control signals, operands, destination registers, and valid bits between stages. IF fetches an instruction using the PC; ID decodes it and reads the register file; EX performs ALU, branch, and CSR operations; MEM accesses data memory; and WB writes the result back to the register file.

### Hazard handling

`hazard_ctrl.sv` handles RAW data hazards and control hazards. Results from EX/MEM and MEM/WB can be forwarded directly to EX, reducing stalls between ordinary arithmetic instructions. A Load-Use hazard cannot be forwarded in time, so the PC and IF/ID register are held while a bubble is injected into ID/EX. Taken branches, jumps, mispredictions, and `ecall`/`mret` flush the wrong path, with higher priority than a Load-Use stall.

### Dynamic branch prediction

`bpu.sv` implements a direct-mapped 64-entry BTB. Each entry contains a tag, target address, and 2-bit saturating counter. Function returns use an 8-entry circular RAS for target prediction; calls and returns update it in ID. Branches are resolved and the BTB is updated in EX. On a misprediction, the PC and the saved RAS snapshot are restored.

### CSR and interrupt system

The CSR unit supports registers including `mstatus`, `mtvec`, `mscratch`, `mepc`, `mcause`, `mtval`, `mcycle`, `mcycleh`, and `mhartid`, together with basic Zicsr instructions. `ecall` saves the current PC to `mepc`, sets `mcause`, and jumps to `mtvec`; `mret` returns through `mepc` and maintains MIE/MPIE. This is a compact M-mode trap and interrupt foundation.

### SoC memory map

The CPU uses byte addresses, while ROM and RAM are internally organized as 32-bit words. Both memories are 4 KiB. `soc_top.sv` selects devices by address:

| Address range/address | Device | Purpose |
|---|---|---|
| Starting at `0x0000_0000` | ROM | Instruction fetch and read-only data |
| Starting at `0x0000_4000` (matching `data_addr[15:13] == 3'b010`) | RAM | Data reads/writes with byte masks |
| `0x1000_0000` | Simulation UART | Print written data to the console |
| `0xFFFF_FFF0` | Simulation finish | Trigger `$finish` |
| `0xFFFF_FFF4` / `0xFFFF_FFF8` | Test pass/fail | Report the test result and finish |

## Makefile workflow

The root `Makefile` collects all RTL files and `sim/tb_top.cpp`, invokes Verilator to generate and build the C++ simulation model, and uses `+ROM_FILE` to select a hex file under `tests/`:

```bash
make run                         # Run test_simple.hex by default
make run ROM_FILE=test1.hex     # Run a selected program
make run-vcd                    # Generate soc_top.vcd
make wave                       # Open the waveform in GTKWave
make clean                      # Remove the simulation build and waveform
```

`tests/Makefile` uses RISC-V GCC and `objcopy` to link assembly or C tests and convert them into ROM-readable hex files. `C-Program/Makefile` builds `main.c` with `startup.s` and `link.ld`, producing `main.elf`, a disassembly, and `main.hex`. The simulation testbench runs for at most 50,000 cycles by default and responds to the SoC finish signals.

## Reflections

This is only the beginning of CPU design. Each instruction is a tiny star; carried by clock cycles through the pipeline, the stars become a thought that can run. I love computers, and I will keep walking along this road paved with zeros and ones.

## License

This project is licensed under the [MIT License](./LICENSE).
