TARGET=BOOTX64.EFI
SOURCES=main.c gui.c bmp.c mem.c
CFLAGS=-target x86_64-unknown-windows -ffreestanding -fshort-wchar -mno-red-zone -nostdlib
LDFLAGS=-Wl,-subsystem:efi_application -Wl,-entry:efi_main -Wl,-nodefaultlib

all:
	clang $(CFLAGS) $(SOURCES) $(LDFLAGS) -o $(TARGET)
