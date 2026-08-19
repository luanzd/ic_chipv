from migen import *
from rtl.isa_config import *

class MemDatapath(Module):
    def __init__(self):
        # ==========================================
        # 1. ENTRADAS (Vêm do RegExMem)
        # ==========================================
        self.mem_alu_out    = Signal(XLEN)
        self.mem_rs2_data   = Signal(XLEN)
        self.mem_rd         = Signal(5)
        # CORREÇÃO: mem_pc4 estava totalmente ausente — o top_core.py já
        # tentava ligá-lo (necessário para o PC+4 de JAL/JALR chegar ao
        # Write-Back), quebrando a instanciação do TopCore.
        self.mem_pc4        = Signal(XLEN)
        
        self.mem_mem_read   = Signal()
        self.mem_mem_write  = Signal()
        self.mem_reg_write  = Signal()
        # CORREÇÃO (largura): 1 bit truncava o PC+4 (valor 2) de JAL/JALR.
        self.mem_mem_to_reg = Signal(2)

        # ==========================================
        # 2. INTERFACE EXTERNA (Pinos para a RAM)
        ￼￼
        @Adhi-t7g
        há 11 horas
        Hey guys wish me luck i am gonna sing this on my school for a spl program ￼
        ￼
        20
        ￼
        ￼
        Responder
        ￼
        ￼
        2 respostas
        ￼￼
        @alb3rt_ch3n
        há 2 meses (editado)
        wow. her lyricism is crazy. she really does seem pretty sad for a girl so in love.
        
        i also love that this love song is less about the other person and is more about how her own "poison" (self-loathing, self-doubt, mental health struggles) is sabotaging the relationship and her love life in general. so nuanced. a lot of love songs often center around the other person, but olivia flips this trope on its head so beautifully. i am so excited for the album and what other fresh perspectives she brings
        
        Edit: sooooo....OLIVIA DID NOT DISAPPOINT ALBUM GOES CRAZY and so many new takes on love which I LOVE
        Ler mais
        ￼

        # ==========================================
        self.dmem_addr      = Signal(XLEN)
        self.dmem_wdata     = Signal(XLEN)
        self.dmem_we        = Signal()
        self.dmem_rdata     = Signal(XLEN)

        # ==========================================
        # 3. SAÍDAS COMBINACIONAIS (Vão para o RegMemWb)
        # ==========================================
        self.mem_out_read_data  = Signal(XLEN)
        self.mem_out_alu_out    = Signal(XLEN)
        self.mem_out_rd         = Signal(5)
        self.mem_out_pc4        = Signal(XLEN)
        
        self.mem_out_reg_write  = Signal()
        self.mem_out_mem_to_reg = Signal(2)

        # ==========================================
        # LÓGICA COMBINACIONAL (Nuvem de Roteamento)
        # ==========================================
        self.comb += [
            # 1. Conversando com a Memória RAM
            self.dmem_addr.eq(self.mem_alu_out),
            self.dmem_wdata.eq(self.mem_rs2_data),
            self.dmem_we.eq(self.mem_mem_write),

            # 2. Exportando os resultados para o próximo estágio
            self.mem_out_read_data.eq(self.dmem_rdata),
            
            # 3. Cabos de Bypass (Pass-through)
            self.mem_out_alu_out.eq(self.mem_alu_out),
            self.mem_out_rd.eq(self.mem_rd),
            self.mem_out_pc4.eq(self.mem_pc4),
            self.mem_out_reg_write.eq(self.mem_reg_write),
            self.mem_out_mem_to_reg.eq(self.mem_mem_to_reg)
        ]