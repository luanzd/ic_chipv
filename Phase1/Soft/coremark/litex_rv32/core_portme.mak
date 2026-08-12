OUTFLAG= -o
CC      = riscv64-unknown-elf-gcc
LD      = riscv64-unknown-elf-gcc
AS      = riscv64-unknown-elf-as
OBJCOPY = riscv64-unknown-elf-objcopy

PICOLIBC = /usr/lib/picolibc/riscv64-unknown-elf

PORT_CFLAGS = -O2 -march=rv32im_zicsr -mabi=ilp32 \
              -ffunction-sections -fdata-sections \
              -DEE_TICKS_PER_SEC=1000000 \
              -ffreestanding \
              -I$(PICOLIBC)/include
FLAGS_STR = "$(PORT_CFLAGS) $(XCFLAGS) $(XLFLAGS) $(LFLAGS_END)"
CFLAGS = $(PORT_CFLAGS) -I$(PORT_DIR) -I. -DFLAGS_STR=\"$(FLAGS_STR)\"

SEPARATE_COMPILE=1
OBJOUT  = -o
LFLAGS  = -march=rv32im_zicsr -mabi=ilp32 \
          -Wl,--gc-sections \
          -T $(PORT_DIR)/link.ld \
          -nostartfiles \
          -nostdlib \
          -L$(PICOLIBC)/lib/rv32im/ilp32
ASFLAGS = -march=rv32im_zicsr -mabi=ilp32
OFLAG   = -o
COUT    = -c
LFLAGS_END = -lc -lgcc

PORT_SRCS = $(PORT_DIR)/core_portme.c $(PORT_DIR)/ee_printf.c $(PORT_DIR)/cvt.c $(PORT_DIR)/crt0.S
PORT_OBJS = $(PORT_DIR)/core_portme$(OEXT) $(PORT_DIR)/ee_printf$(OEXT) $(PORT_DIR)/cvt$(OEXT) $(PORT_DIR)/crt0$(OEXT)

vpath %.c $(PORT_DIR)
vpath %.s $(PORT_DIR)

LOAD = echo "Load not needed for simulation"
RUN  = echo "Run via litex_sim"

OEXT = .o
EXE  = .elf

$(OPATH)$(PORT_DIR)/%$(OEXT) : %.c
	$(CC) $(CFLAGS) $(XCFLAGS) $(COUT) $< $(OBJOUT) $@

$(OPATH)%$(OEXT) : %.c
	$(CC) $(CFLAGS) $(XCFLAGS) $(COUT) $< $(OBJOUT) $@

$(OPATH)$(PORT_DIR)/%$(OEXT) : %.s
	$(AS) $(ASFLAGS) $< $(OBJOUT) $@

.PHONY : port_prebuild port_postbuild port_prerun port_postrun port_preload port_postload
port_pre% port_post% :

OPATH = ./
MKDIR = mkdir -p
