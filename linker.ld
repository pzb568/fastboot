OUTPUT_FORMAT("efi-app-x86_64")
ENTRY(efi_main)

SECTIONS
{
    . = 0x100000;
    .text : { *(.text*) }
    .rodata : { *(.rodata*) }
    .data : { *(.data*) }
    .bss : { *(.bss*) }
}
