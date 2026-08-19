from migen import *
from rtl.isa_config import *

class RegFile(Module):
    def __init__(self):
        # Entradas de Leitura (Vêm do Decoder)
        self.rs1_addr = Signal(5)
        self.rs2_addr = Signal(5)

        # Entradas de Escrita (Vêm do Write-Back)
        self.we       = Signal()       # Write Enable
        self.rd_addr  = Signal(5)
        self.rd_data  = Signal(XLEN)

        # Saídas de Dados
        self.rs1_data = Signal(XLEN)
        self.rs2_data = Signal(XLEN)

        # Array de 32 registradores
        self.regs = Array(Signal(XLEN) for _ in range(32))

        # --- LÓGICA COMBINACIONAL (Leitura Assíncrona) ---
        # Se o endereço for 0, devolve 0. Senão, devolve o valor do registrador.
        self.comb += [
            self.rs1_data.eq(Mux(self.rs1_addr == 0, 0, self.regs[self.rs1_addr])),
            self.rs2_data.eq(Mux(self.rs2_addr == 0, 0, self.regs[self.rs2_addr]))
        ]

        # --- LÓGICA SEQUENCIAL (Escrita na borda do clock) ---
        self.sync += [
            If(self.we & (self.rd_addr != 0),
                self.regs[self.rd_addr].eq(self.rd_data)
            )
        ]
