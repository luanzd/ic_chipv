#include "coremark.h"
#include "core_portme.h"

volatile ee_s32 seed1_volatile = 0x0;
volatile ee_s32 seed2_volatile = 0x0;
volatile ee_s32 seed3_volatile = 0x66;
volatile ee_s32 seed4_volatile = ITERATIONS;
volatile ee_s32 seed5_volatile = 0;

// --- UART ---
#define UART_RXTX (*(volatile unsigned int *)0xf0002000u)

void uart_send_char(char c) {
    if (c == '\n') {
        UART_RXTX = '\r';
    }
    UART_RXTX = c;
}

void portable_init(core_portable *p, int *argc, char *argv[]) {
    p->portable_id = 1;
    uart_send_char('O');
    uart_send_char('K');
    uart_send_char('\n');
}

void portable_fini(core_portable *p) {
    p->portable_id = 0;
}

// --- ENDEREÇOS DO TIMER DO LITEX ---
#define TIMER0_LOAD         (*(volatile unsigned int *)0xf0001800u)
#define TIMER0_RELOAD       (*(volatile unsigned int *)0xf0001804u)
#define TIMER0_EN           (*(volatile unsigned int *)0xf0001808u)
#define TIMER0_UPDATE_VALUE (*(volatile unsigned int *)0xf000180cu)
#define TIMER0_VALUE        (*(volatile unsigned int *)0xf0001810u)

// Função auxiliar para ler o timer corretamente
static inline unsigned int read_litex_timer(void) {
    TIMER0_UPDATE_VALUE = 1; // Pede ao hardware para "congelar" o valor atual
    return TIMER0_VALUE;     // Lê o valor
}

CORE_TICKS start_time_val, stop_time_val;

// Funções de tempo obrigatórias do CoreMark
void start_time(void) { 
    TIMER0_EN = 0;                // Desliga o timer temporariamente
    TIMER0_LOAD = 0xFFFFFFFFu;    // Carrega o valor máximo (pois ele conta para trás)
    TIMER0_RELOAD = 0xFFFFFFFFu;  // Valor de recarga
    TIMER0_EN = 1;                // Liga o timer
    start_time_val = read_litex_timer(); 
}

void stop_time(void) { 
    stop_time_val = read_litex_timer(); 
}

CORE_TICKS get_time(void) { 
    // Como o timer conta para trás, o tempo que passou é o Inicial - Final
    return (CORE_TICKS)(start_time_val - stop_time_val); 
}

// EE_TICKS_PER_SEC já está definido no Makefile (geralmente 50000000)
secs_ret time_in_secs(CORE_TICKS ticks) { 
    return ((secs_ret)ticks) / (secs_ret)EE_TICKS_PER_SEC; 
}

void barebones_clock(void) {}

ee_u32 default_num_contexts = 1;

// Necessário porque removemos o stdlib
void *memset(void *s, int c, __SIZE_TYPE__ n) {
    unsigned char *p = (unsigned char *)s;
    while (n--) *p++ = (unsigned char)c;
    return s;
}
