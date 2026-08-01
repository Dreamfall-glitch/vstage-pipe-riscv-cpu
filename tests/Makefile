# ==========================================
# Makefile for RISC-V Assembly Test Program Compilation
# ==========================================

# 1. Specify toolchain (use full name for stability, skip bash alias)
PREFIX  = riscv32-unknown-elf-
CC      = $(PREFIX)gcc
OBJCOPY = $(PREFIX)objcopy
OBJDUMP = $(PREFIX)objdump

# 2. Compilation options: RV32I, integer-only ABI, remove default startup and libs
ARCH    = -march=rv32i -mabi=ilp32
LDFLAGS = -nostartfiles -nostdlib

# Linker script
LDSCRIPT = link.ld

# 3. Auto-fetch all .s files in current directory,you can also specify manually if needed
SRCS = $(wildcard *.s)

# Corresponding target files
ELFS  = $(SRCS:.s=.elf)
HEXS  = $(SRCS:.s=.hex)
DISS  = $(SRCS:.s=.dis)

.PHONY: all elf hex dis clean

# Default target: generate all files
all: elf hex dis

# Independent targets
elf: $(ELFS)
hex: $(HEXS)
dis: $(DISS)

# ------------------------------------------
# Build Rules
# ------------------------------------------

# Rule 1: .s -> .elf (Compile + Link)
# $< = first dependency (.s file), $@ = target file (.elf file)
%.elf: %.s $(LDSCRIPT)
	$(CC) $(ARCH) $(LDFLAGS) -Wl,-T,$(LDSCRIPT) $< -o $@

# Rule 2: .elf -> .hex (Convert to verilog readable format using objcopy)
%.hex: %.elf
	$(OBJCOPY) -j .text -O verilog --verilog-data-width=4 --reverse-bytes=4 $< $@

# Rule 3: .elf -> .dis (Generate disassembly for debugging using objdump)
%.dis: %.elf
	$(OBJDUMP) -d -M no-aliases,numeric $< > $@

# Clean generated files
clean:
	rm -f *.elf *.hex *.dis