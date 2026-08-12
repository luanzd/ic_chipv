ENTRY(_start)
MEMORY {
    ram (rwx) : ORIGIN = 0x40000000, LENGTH = 1M
}

SECTIONS {
    .text : {
        *(.text.init)  /* O código de arranque vai primeiro! */
        *(.text*)
        *(.rodata*)
    } > ram
    
    .data : { *(.data*) } > ram
    
    .bss : {
        . = ALIGN(4);
        __bss_start = .;
        *(.bss*)
        *(COMMON)
        __bss_end = .;
    } > ram
}
