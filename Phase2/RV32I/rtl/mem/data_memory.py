from migen import *
from rtl.isa_config import *

class DataMemory(Module):
    def __init__(self, depth=1024):
        # depth = 1024 significa 1024 palavras de 32 bits (4 KB de RAM)

        # --- ENTRADAS ---
        self.addr   = Signal(XLEN)   # Endereço (Vem da ULA)
        self.wdata  = Signal(XLEN)   # Dado a ser gravado (Store)
        self.we     = Signal()       # Write Enable (1 = Gravar)

        # --- SAÍDAS ---
        self.rdata  = Signal(XLEN)   # Dado lido (Load)

        # ==========================================
        # 1. O NÚCLEO FÍSICO DA MEMÓRIA
        # ==========================================
        # Cria a matriz de memória: Palavras de 32 bits x Quantidade (depth)
        self.specials.mem = Memory(32, depth)

        # ==========================================
        # 2. AS PORTAS DE ACESSO
        # ==========================================
        # Criamos uma porta para Ler (assíncrona para o pipeline fluir em 1 ciclo)
        rdport = self.mem.get_port(async_read=True)

        # Criamos uma porta para Escrever (síncrona ao clock por padrão)
        wrport = self.mem.get_port(write_capable=True)

        self.specials += rdport, wrport

        # ==========================================
        # 3. LIGAÇÕES (WIRING) E ALINHAMENTO
        # ==========================================
        self.comb += [
            # O GRANDE TRUQUE DO RISC-V: Alinhamento de Endereço!
            # No RISC-V, a memória é endereçada por BYTES (0, 4, 8, 12...).
            # Mas a nossa RAM física organiza os dados por PALAVRAS inteiras (0, 1, 2, 3...).
            # Portanto, ignoramos os 2 bits menos significativos do endereço (addr[2:32]).
            # Ex: Endereço 4 (0100 em binário) vira Índice 1 na RAM.
            rdport.adr.eq(self.addr[2:32]),
            wrport.adr.eq(self.addr[2:32]),

            # Lógica de Leitura
            self.rdata.eq(rdport.dat_r),

            # Lógica de Escrita
            wrport.dat_w.eq(self.wdata),
            wrport.we.eq(self.we)
        ]
