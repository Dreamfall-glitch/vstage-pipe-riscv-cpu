CROSS   ?= riscv32-unknown-elf-
CC       = $(CROSS)gcc
OBJCOPY  = $(CROSS)objcopy
OBJDUMP  = $(CROSS)objdump

ARCH     = -march=rv32i -mabi=ilp32
CFLAGS   = -ffreestanding -fno-builtin -nostdlib -nostartfiles -g
LDFLAGS  = -Wl,-T,link.ld

SRCS_C = $(wildcard *.c)
SRCS_S = startup.s
OBJS_C = $(SRCS_C:.c=.o)

TARGET = main
ELF    = $(TARGET).elf
HEX    = $(TARGET).hex
DIS    = $(TARGET).dis

.PHONY: all clean dis

all: $(HEX) $(DIS)

%.o: %.c
	$(CC) $(ARCH) $(CFLAGS) -c $< -o $@

$(ELF): $(SRCS_S) $(OBJS_C)
	$(CC) $(ARCH) $(CFLAGS) $(LDFLAGS) $^ -o $@

$(HEX): $(ELF)
	$(OBJCOPY) -j .text -j .rodata -O verilog --verilog-data-width=4 --reverse-bytes=4 $< $@

$(DIS): $(ELF)
	$(OBJDUMP) -d -M no-aliases,numeric -m riscv:rv32i $< > $@

clean:
	rm -f *.o *.elf *.hex *.dis
