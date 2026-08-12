.section .text.init
.global _start

_start:
    /* Coloca o Stack Pointer (sp) no topo da nossa RAM */
    li sp, 0x40100000

    /* Limpa a secção .bss (escreve zeros nas variáveis globais) */
    la a0, __bss_start
    la a1, __bss_end
clear_bss:
    bgeu a0, a1, end_clear_bss
    sw zero, 0(a0)
    addi a0, a0, 4
    j clear_bss
end_clear_bss:

    /* Salta para a função main do CoreMark */
    call main

    /* Se o main terminar, fica num loop infinito */
1:  j 1b
