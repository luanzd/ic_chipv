// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim_sim.h"

extern const VlUnpacked<CData/*0:0*/, 16> Vsim__ConstPool__TABLE_h691a0149_0;
extern const VlUnpacked<CData/*0:0*/, 16> Vsim__ConstPool__TABLE_hed14e24d_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_he9b017c1_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_hc12b173c_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h586cdf94_0;

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__16(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__16\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    CData/*3:0*/ __Vtableidx11;
    __Vtableidx11 = 0;
    CData/*2:0*/ __Vtableidx13;
    __Vtableidx13 = 0;
    CData/*3:0*/ __Vtableidx14;
    __Vtableidx14 = 0;
    CData/*3:0*/ __Vtableidx19;
    __Vtableidx19 = 0;
    CData/*3:0*/ __Vtableidx20;
    __Vtableidx20 = 0;
    CData/*2:0*/ __Vtableidx22;
    __Vtableidx22 = 0;
    CData/*3:0*/ __Vtableidx23;
    __Vtableidx23 = 0;
    CData/*3:0*/ __Vtableidx28;
    __Vtableidx28 = 0;
    CData/*3:0*/ __Vtableidx29;
    __Vtableidx29 = 0;
    CData/*2:0*/ __Vtableidx31;
    __Vtableidx31 = 0;
    CData/*3:0*/ __Vtableidx32;
    __Vtableidx32 = 0;
    CData/*3:0*/ __Vtableidx50;
    __Vtableidx50 = 0;
    CData/*2:0*/ __Vtableidx55;
    __Vtableidx55 = 0;
    CData/*2:0*/ __Vtableidx61;
    __Vtableidx61 = 0;
    CData/*2:0*/ __Vdly__sdram_twtrcon_count;
    __Vdly__sdram_twtrcon_count = 0;
    CData/*0:0*/ __Vdly__sdram_twtrcon_ready;
    __Vdly__sdram_twtrcon_ready = 0;
    // Body
    __Vdly__sdram_twtrcon_count = vlSelfRef.__PVT__sdram_twtrcon_count;
    __Vdly__sdram_twtrcon_ready = vlSelfRef.__PVT__sdram_twtrcon_ready;
    vlSelfRef.__PVT__sdram_bankmachine2_trascon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine2_trascon_count;
    vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine3_twtpcon_count;
    vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine0_twtpcon_count;
    vlSelfRef.__PVT__sdram_bankmachine0_trascon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine0_trascon_count;
    vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine1_twtpcon_count;
    vlSelfRef.__PVT__sdram_bankmachine1_trccon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine1_trccon_count;
    vlSelfRef.__PVT__sdram_bankmachine1_trascon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine1_trascon_count;
    vlSelfRef.__PVT__sdram_bankmachine0_trccon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine0_trccon_count;
    vlSelfRef.__PVT__sdram_bankmachine3_trascon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine3_trascon_count;
    if (vlSelfRef.__VdlySet__sram__v0) {
        vlSelfRef.__PVT__sram[vlSelfRef.__VdlyDim0__sram__v0] 
            = ((0xffffff00U & vlSelfRef.__PVT__sram
                [vlSelfRef.__VdlyDim0__sram__v0]) | (IData)(vlSelfRef.__VdlyVal__sram__v0));
    }
    if (vlSelfRef.__VdlySet__sram__v1) {
        vlSelfRef.__PVT__sram[vlSelfRef.__VdlyDim0__sram__v1] 
            = ((0xffff00ffU & vlSelfRef.__PVT__sram
                [vlSelfRef.__VdlyDim0__sram__v1]) | 
               ((IData)(vlSelfRef.__VdlyVal__sram__v1) 
                << 8U));
    }
    if (vlSelfRef.__VdlySet__sram__v2) {
        vlSelfRef.__PVT__sram[vlSelfRef.__VdlyDim0__sram__v2] 
            = ((0xff00ffffU & vlSelfRef.__PVT__sram
                [vlSelfRef.__VdlyDim0__sram__v2]) | 
               ((IData)(vlSelfRef.__VdlyVal__sram__v2) 
                << 0x10U));
    }
    if (vlSelfRef.__VdlySet__sram__v3) {
        vlSelfRef.__PVT__sram[vlSelfRef.__VdlyDim0__sram__v3] 
            = ((0xffffffU & vlSelfRef.__PVT__sram[vlSelfRef.__VdlyDim0__sram__v3]) 
               | ((IData)(vlSelfRef.__VdlyVal__sram__v3) 
                  << 0x18U));
    }
    vlSelfRef.__PVT__simsoc_ram_bus_ack = vlSelfRef.__Vdly__simsoc_ram_bus_ack;
    vlSelfRef.__PVT__ram_bus_ram_bus_ack = vlSelfRef.__Vdly__ram_bus_ram_bus_ack;
    if (vlSelfRef.__VdlySet__tag_mem__v0) {
        vlSelfRef.__PVT__tag_mem[vlSelfRef.__VdlyDim0__tag_mem__v0] 
            = vlSelfRef.__VdlyVal__tag_mem__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain7__v0) {
        vlSelfRef.__PVT__data_mem_grain7[vlSelfRef.__VdlyDim0__data_mem_grain7__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain7__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain9__v0) {
        vlSelfRef.__PVT__data_mem_grain9[vlSelfRef.__VdlyDim0__data_mem_grain9__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain9__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain10__v0) {
        vlSelfRef.__PVT__data_mem_grain10[vlSelfRef.__VdlyDim0__data_mem_grain10__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain10__v0;
    }
    __Vtableidx11 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state));
    vlSelfRef.__PVT__sdram_bankmachine0_row_open = 
        Vsim__ConstPool__TABLE_h691a0149_0[__Vtableidx11];
    __Vtableidx20 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine1_state));
    vlSelfRef.__PVT__sdram_bankmachine1_row_open = 
        Vsim__ConstPool__TABLE_h691a0149_0[__Vtableidx20];
    __Vtableidx29 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine2_state));
    vlSelfRef.__PVT__sdram_bankmachine2_row_open = 
        Vsim__ConstPool__TABLE_h691a0149_0[__Vtableidx29];
    __Vtableidx10 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state));
    vlSelfRef.__PVT__sdram_bankmachine0_refresh_gnt 
        = Vsim__ConstPool__TABLE_hed14e24d_0[__Vtableidx10];
    __Vtableidx19 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine1_state));
    vlSelfRef.__PVT__sdram_bankmachine1_refresh_gnt 
        = Vsim__ConstPool__TABLE_hed14e24d_0[__Vtableidx19];
    __Vtableidx28 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine2_state));
    vlSelfRef.__PVT__sdram_bankmachine2_refresh_gnt 
        = Vsim__ConstPool__TABLE_hed14e24d_0[__Vtableidx28];
    __Vtableidx50 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine3_state));
    vlSelfRef.__PVT__sdram_bankmachine3_refresh_gnt 
        = Vsim__ConstPool__TABLE_hed14e24d_0[__Vtableidx50];
    __Vtableidx14 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state));
    vlSelfRef.__PVT__sdram_bankmachine0_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_h691a0149_0[__Vtableidx14];
    __Vtableidx23 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine1_state));
    vlSelfRef.__PVT__sdram_bankmachine1_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_h691a0149_0[__Vtableidx23];
    __Vtableidx32 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine2_state));
    vlSelfRef.__PVT__sdram_bankmachine2_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_h691a0149_0[__Vtableidx32];
    __Vtableidx13 = vlSelfRef.__PVT__bankmachine0_state;
    vlSelfRef.__PVT__sdram_bankmachine0_row_close = 
        Vsim__ConstPool__TABLE_he9b017c1_0[__Vtableidx13];
    __Vtableidx22 = vlSelfRef.__PVT__bankmachine1_state;
    vlSelfRef.__PVT__sdram_bankmachine1_row_close = 
        Vsim__ConstPool__TABLE_he9b017c1_0[__Vtableidx22];
    __Vtableidx31 = vlSelfRef.__PVT__bankmachine2_state;
    vlSelfRef.__PVT__sdram_bankmachine2_row_close = 
        Vsim__ConstPool__TABLE_he9b017c1_0[__Vtableidx31];
    vlSelfRef.__PVT__sdram_bankmachine0_consume = vlSelfRef.__Vdly__sdram_bankmachine0_consume;
    if (vlSelfRef.__VdlySet__storage_2__v0) {
        vlSelfRef.__PVT__storage_2[vlSelfRef.__VdlyDim0__storage_2__v0] 
            = vlSelfRef.__VdlyVal__storage_2__v0;
    }
    vlSelfRef.__PVT__sdram_bankmachine0_level = vlSelfRef.__Vdly__sdram_bankmachine0_level;
    vlSelfRef.__PVT__sdram_bankmachine1_level = vlSelfRef.__Vdly__sdram_bankmachine1_level;
    if (vlSelfRef.__PVT__sdram_en0) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_max_time0)))) {
            vlSelfRef.__PVT__sdram_time0 = (0x1fU & 
                                            ((IData)(vlSelfRef.__PVT__sdram_time0) 
                                             - (IData)(1U)));
        }
    } else {
        vlSelfRef.__PVT__sdram_time0 = 0x1fU;
    }
    if (vlSelfRef.__PVT__sdram_en1) {
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_max_time1)))) {
            vlSelfRef.__PVT__sdram_time1 = (0xfU & 
                                            ((IData)(vlSelfRef.__PVT__sdram_time1) 
                                             - (IData)(1U)));
        }
    } else {
        vlSelfRef.__PVT__sdram_time1 = 0xfU;
    }
    if (((IData)(vlSelfRef.__VdfgRegularize_h328a1436_38_0) 
         & (IData)(vlSelfRef.__PVT__rhs_self18))) {
        __Vdly__sdram_twtrcon_count = 4U;
        __Vdly__sdram_twtrcon_ready = 0U;
    } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_twtrcon_ready)))) {
        __Vdly__sdram_twtrcon_count = (7U & ((IData)(vlSelfRef.__PVT__sdram_twtrcon_count) 
                                             - (IData)(1U)));
        if ((1U == (IData)(vlSelfRef.__PVT__sdram_twtrcon_count))) {
            __Vdly__sdram_twtrcon_ready = 1U;
        }
    }
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__sdram_time0 = 0U;
        vlSelfRef.__PVT__sdram_time1 = 0U;
        __Vdly__sdram_twtrcon_ready = 0U;
        __Vdly__sdram_twtrcon_count = 0U;
    }
    vlSelfRef.__PVT__done = (0U == vlSelfRef.__PVT__count);
    vlSelfRef.__PVT__sdram_bankmachine0_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level)) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.__PVT__storage_2
                         [vlSelfRef.__PVT__sdram_bankmachine0_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.__PVT__sdram_bankmachine0_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_close)));
        }
    }
    vlSelfRef.__PVT__sdram_interface_bank0_lock = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level)) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid));
    vlSelfRef.__PVT__sdram_interface_bank1_lock = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level)) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid));
    __Vtableidx55 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_en0 = Vsim__ConstPool__TABLE_hc12b173c_0
        [__Vtableidx55];
    __Vtableidx61 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_en1 = Vsim__ConstPool__TABLE_h586cdf94_0
        [__Vtableidx61];
    vlSelfRef.__PVT__sdram_twtrcon_count = __Vdly__sdram_twtrcon_count;
    vlSelfRef.__PVT__sdram_twtrcon_ready = __Vdly__sdram_twtrcon_ready;
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_col_n_addr_sel)
                       ? (vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr))));
    vlSelfRef.__PVT__sdram_max_time0 = (0U == (IData)(vlSelfRef.__PVT__sdram_time0));
    vlSelfRef.__PVT__sdram_max_time1 = (0U == (IData)(vlSelfRef.__PVT__sdram_time1));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__18(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__18\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ __Vtableidx41;
    __Vtableidx41 = 0;
    CData/*2:0*/ __Vtableidx53;
    __Vtableidx53 = 0;
    // Body
    vlSelfRef.__PVT__uart_core_rx_fifo_level0 = vlSelfRef.__Vdly__uart_core_rx_fifo_level0;
    vlSelfRef.__PVT__uart_core_tx_fifo_level0 = vlSelfRef.__Vdly__uart_core_tx_fifo_level0;
    vlSelfRef.__Vtableidx51 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) 
                                << 3U) | (IData)(vlSelfRef.__PVT__bankmachine3_state));
    vlSelfRef.__PVT__sdram_bankmachine3_row_open = 
        Vsim__ConstPool__TABLE_h691a0149_0[vlSelfRef.__Vtableidx51];
    __Vtableidx41 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine3_state));
    vlSelfRef.__PVT__sdram_bankmachine3_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_h691a0149_0[__Vtableidx41];
    __Vtableidx53 = vlSelfRef.__PVT__bankmachine3_state;
    vlSelfRef.__PVT__sdram_bankmachine3_row_close = 
        Vsim__ConstPool__TABLE_he9b017c1_0[__Vtableidx53];
    vlSelfRef.__PVT__sdram_bankmachine3_consume = vlSelfRef.__Vdly__sdram_bankmachine3_consume;
    if (vlSelfRef.__VdlySet__storage_5__v0) {
        vlSelfRef.__PVT__storage_5[vlSelfRef.__VdlyDim0__storage_5__v0] 
            = vlSelfRef.__VdlyVal__storage_5__v0;
    }
    vlSelfRef.__VdfgExtracted_hfbb6e068__0 = (IData)(
                                                     (1U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h069623a7__0 = (IData)(
                                                     (0x405U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_hab133cf9__0 = (IData)(
                                                     (0x600U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_hab0f99d6__0 = (IData)(
                                                     (0x601U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    if (vlSelfRef.__PVT__uart_core_rx_fifo_syncfifo_re) {
        vlSelfRef.__PVT__uart_core_rx_fifo_readable = 1U;
    } else if (vlSelfRef.__PVT__uart_core_rx_clear) {
        vlSelfRef.__PVT__uart_core_rx_fifo_readable = 0U;
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank0_reset_re) {
        vlSelfRef.__PVT__reset_storage = (3U & vlSelfRef.__PVT__interface1_dat_w);
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank0_scratch_re) {
        vlSelfRef.__PVT__scratch_storage = vlSelfRef.__PVT__interface1_dat_w;
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_wrdata_re) {
        vlSelfRef.__PVT__sdram_wrdata_storage = vlSelfRef.__PVT__interface1_dat_w;
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank2_load_re) {
        vlSelfRef.__PVT__timer_load_storage = vlSelfRef.__PVT__interface1_dat_w;
    }
    if (vlSelfRef.__PVT__csr_bankarray_csrbank2_reload_re) {
        vlSelfRef.__PVT__timer_reload_storage = vlSelfRef.__PVT__interface1_dat_w;
    }
    if (vlSelfRef.__PVT__timer_zero_clear) {
        vlSelfRef.__PVT__timer_zero_pending = 0U;
    }
    if (((0U == vlSelfRef.__PVT__timer_value) & (~ (IData)(vlSelfRef.__PVT__timer_zero_trigger_d)))) {
        vlSelfRef.__PVT__timer_zero_pending = 1U;
    }
    vlSelfRef.__PVT__sdram_bankmachine3_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level)) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.__PVT__storage_5
                         [vlSelfRef.__PVT__sdram_bankmachine3_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.__PVT__sdram_bankmachine3_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_close)));
        }
    }
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_col_n_addr_sel)
                       ? (vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr))));
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__uart_core_rx_fifo_readable = 0U;
    }
    vlSelfRef.__VdfgExtracted_h82e34e07__0 = (((IData)(vlSelfRef.__PVT__uart_core_rx_fifo_readable) 
                                               << 1U) 
                                              | (0x10U 
                                                 != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0)));
    vlSelfRef.__PVT__soc_rst = 0U;
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__reset_storage = 0U;
    }
    if (vlSelfRef.__PVT__reset_wr_stb) {
        vlSelfRef.__PVT__soc_rst = (1U & (IData)(vlSelfRef.__PVT__reset_storage));
    }
    vlSelfRef.__PVT__timer_zero_trigger_d = (0U == vlSelfRef.__PVT__timer_value);
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__scratch_storage = 0x12345678U;
        vlSelfRef.__PVT__timer_load_storage = 0U;
        vlSelfRef.__PVT__timer_reload_storage = 0U;
        vlSelfRef.__PVT__timer_zero_pending = 0U;
        vlSelfRef.__PVT__timer_zero_trigger_d = 0U;
    }
}

extern const VlUnpacked<CData/*1:0*/, 8> Vsim__ConstPool__TABLE_h31a9adbb_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h810432a1_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h238a47f8_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_hffdad38e_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vsim__ConstPool__TABLE_ha5f42974_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vsim__ConstPool__TABLE_h72da999e_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vsim__ConstPool__TABLE_h901240c1_0;
extern const VlUnpacked<CData/*0:0*/, 128> Vsim__ConstPool__TABLE_h2565b40c_0;
extern const VlUnpacked<CData/*0:0*/, 1024> Vsim__ConstPool__TABLE_haa474498_0;

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__19(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__19\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*6:0*/ __Vtableidx2;
    __Vtableidx2 = 0;
    CData/*5:0*/ __Vtableidx3;
    __Vtableidx3 = 0;
    SData/*9:0*/ __Vtableidx4;
    __Vtableidx4 = 0;
    CData/*5:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*7:0*/ __Vtableidx6;
    __Vtableidx6 = 0;
    CData/*7:0*/ __Vtableidx7;
    __Vtableidx7 = 0;
    SData/*9:0*/ __Vtableidx12;
    __Vtableidx12 = 0;
    CData/*7:0*/ __Vtableidx15;
    __Vtableidx15 = 0;
    CData/*7:0*/ __Vtableidx16;
    __Vtableidx16 = 0;
    SData/*9:0*/ __Vtableidx21;
    __Vtableidx21 = 0;
    CData/*6:0*/ __Vtableidx24;
    __Vtableidx24 = 0;
    CData/*5:0*/ __Vtableidx25;
    __Vtableidx25 = 0;
    SData/*9:0*/ __Vtableidx26;
    __Vtableidx26 = 0;
    CData/*5:0*/ __Vtableidx27;
    __Vtableidx27 = 0;
    SData/*9:0*/ __Vtableidx30;
    __Vtableidx30 = 0;
    CData/*6:0*/ __Vtableidx33;
    __Vtableidx33 = 0;
    CData/*5:0*/ __Vtableidx34;
    __Vtableidx34 = 0;
    CData/*5:0*/ __Vtableidx36;
    __Vtableidx36 = 0;
    CData/*7:0*/ __Vtableidx37;
    __Vtableidx37 = 0;
    CData/*7:0*/ __Vtableidx38;
    __Vtableidx38 = 0;
    CData/*6:0*/ __Vtableidx42;
    __Vtableidx42 = 0;
    CData/*5:0*/ __Vtableidx43;
    __Vtableidx43 = 0;
    CData/*5:0*/ __Vtableidx45;
    __Vtableidx45 = 0;
    CData/*7:0*/ __Vtableidx46;
    __Vtableidx46 = 0;
    SData/*9:0*/ __Vtableidx52;
    __Vtableidx52 = 0;
    CData/*2:0*/ __Vtableidx58;
    __Vtableidx58 = 0;
    CData/*2:0*/ __Vtableidx60;
    __Vtableidx60 = 0;
    SData/*9:0*/ __Vdly__sdram_timer_count1;
    __Vdly__sdram_timer_count1 = 0;
    // Body
    vlSelfRef.__Vdly__uart_core_rx_fifo_consume = vlSelfRef.__PVT__uart_core_rx_fifo_consume;
    vlSelfRef.__Vdly__sdram_postponer_count = vlSelfRef.__PVT__sdram_postponer_count;
    __Vdly__sdram_timer_count1 = vlSelfRef.__PVT__sdram_timer_count1;
    vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine2_twtpcon_count;
    __Vtableidx60 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_steerer0 = Vsim__ConstPool__TABLE_h31a9adbb_0
        [__Vtableidx60];
    __Vtableidx58 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_cmd_ready = Vsim__ConstPool__TABLE_h810432a1_0
        [__Vtableidx58];
    __Vtableidx5 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready) 
                     << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
                                << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready) 
                                           << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state))));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h238a47f8_0[__Vtableidx5];
    __Vtableidx27 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine1_state))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h238a47f8_0[__Vtableidx27];
    __Vtableidx36 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine2_state))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h238a47f8_0[__Vtableidx36];
    __Vtableidx45 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine3_state))));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h238a47f8_0[__Vtableidx45];
    __Vtableidx3 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready) 
                     << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
                                << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready) 
                                           << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state))));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_hffdad38e_0[__Vtableidx3];
    __Vtableidx25 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine1_state))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_hffdad38e_0[__Vtableidx25];
    __Vtableidx34 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine2_state))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_hffdad38e_0[__Vtableidx34];
    __Vtableidx43 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready) 
                      << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
                                 << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) 
                                            << 3U) 
                                           | (IData)(vlSelfRef.__PVT__bankmachine3_state))));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_ras 
        = Vsim__ConstPool__TABLE_hffdad38e_0[__Vtableidx43];
    __Vtableidx6 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we) 
                       << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                                 << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                                             << 5U) 
                                            | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                               << 4U))) 
                    | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                        << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state)));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_ha5f42974_0[__Vtableidx6];
    __Vtableidx7 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we) 
                       << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                                 << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                                             << 5U) 
                                            | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                               << 4U))) 
                    | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                        << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state)));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h72da999e_0[__Vtableidx7];
    __Vtableidx15 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                         << 3U) | (IData)(vlSelfRef.__PVT__bankmachine1_state)));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_ha5f42974_0[__Vtableidx15];
    __Vtableidx16 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                         << 3U) | (IData)(vlSelfRef.__PVT__bankmachine1_state)));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h72da999e_0[__Vtableidx16];
    __Vtableidx37 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                         << 3U) | (IData)(vlSelfRef.__PVT__bankmachine2_state)));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_ha5f42974_0[__Vtableidx37];
    __Vtableidx38 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                         << 3U) | (IData)(vlSelfRef.__PVT__bankmachine2_state)));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h72da999e_0[__Vtableidx38];
    __Vtableidx46 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                         << 3U) | (IData)(vlSelfRef.__PVT__bankmachine3_state)));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read 
        = Vsim__ConstPool__TABLE_ha5f42974_0[__Vtableidx46];
    vlSelfRef.__Vtableidx47 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we) 
                                  << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                                            << 6U)) 
                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                                    << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                              << 4U))) 
                               | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                   << 3U) | (IData)(vlSelfRef.__PVT__bankmachine3_state)));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write 
        = Vsim__ConstPool__TABLE_h72da999e_0[vlSelfRef.__Vtableidx47];
    __Vtableidx12 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine0_state))));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid = 
        Vsim__ConstPool__TABLE_h901240c1_0[__Vtableidx12];
    __Vtableidx21 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine1_state))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid = 
        Vsim__ConstPool__TABLE_h901240c1_0[__Vtableidx21];
    __Vtableidx30 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine2_state))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid = 
        Vsim__ConstPool__TABLE_h901240c1_0[__Vtableidx30];
    __Vtableidx52 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine3_state))));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid = 
        Vsim__ConstPool__TABLE_h901240c1_0[__Vtableidx52];
    __Vtableidx2 = ((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                      << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                                << 5U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                            << 4U) 
                                           | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                               << 3U) 
                                              | (IData)(vlSelfRef.__PVT__bankmachine0_state))));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_h2565b40c_0[__Vtableidx2];
    __Vtableidx24 = ((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                       << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                                 << 5U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.__PVT__bankmachine1_state))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_h2565b40c_0[__Vtableidx24];
    __Vtableidx33 = ((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                       << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                                 << 5U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.__PVT__bankmachine2_state))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_h2565b40c_0[__Vtableidx33];
    __Vtableidx42 = ((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                       << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                                 << 5U)) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                             << 4U) 
                                            | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.__PVT__bankmachine3_state))));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_cas 
        = Vsim__ConstPool__TABLE_h2565b40c_0[__Vtableidx42];
    __Vtableidx4 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready) 
                       << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
                                  << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we) 
                                            << 7U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                         << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                                   << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                                << 4U) 
                                               | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                   << 3U) 
                                                  | (IData)(vlSelfRef.__PVT__bankmachine0_state))));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_we 
        = Vsim__ConstPool__TABLE_haa474498_0[__Vtableidx4];
    __Vtableidx26 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine1_state))));
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_we 
        = Vsim__ConstPool__TABLE_haa474498_0[__Vtableidx26];
    vlSelfRef.__Vtableidx35 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready) 
                                  << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
                                             << 8U) 
                                            | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we) 
                                               << 7U))) 
                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                                    << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                                              << 5U))) 
                               | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                   << 4U) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                              << 3U) 
                                             | (IData)(vlSelfRef.__PVT__bankmachine2_state))));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__20(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__20\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*9:0*/ __Vtableidx44;
    __Vtableidx44 = 0;
    SData/*9:0*/ __Vdly__sdram_timer_count1;
    __Vdly__sdram_timer_count1 = 0;
    // Body
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_we 
        = Vsim__ConstPool__TABLE_haa474498_0[vlSelfRef.__Vtableidx35];
    __Vtableidx44 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready) 
                        << 9U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
                                   << 8U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we) 
                                             << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                          << 6U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                                    << 5U))) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                                 << 4U) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__bankmachine3_state))));
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_we 
        = Vsim__ConstPool__TABLE_haa474498_0[__Vtableidx44];
    if (vlSelfRef.__PVT__uart_core_rx_fifo_do_read) {
        vlSelfRef.__Vdly__uart_core_rx_fifo_consume 
            = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_consume)));
    }
    __Vdly__sdram_timer_count1 = (((IData)(vlSelfRef.__PVT__sdram_timer_wait) 
                                   & (~ (IData)(vlSelfRef.__PVT__sdram_postponer_req_i)))
                                   ? (0x3ffU & ((IData)(vlSelfRef.__PVT__sdram_timer_count1) 
                                                - (IData)(1U)))
                                   : 0x30dU);
    vlSelfRef.__PVT__sdram_postponer_req_o = 0U;
    if ((0U == (IData)(vlSelfRef.__PVT__sdram_timer_count1))) {
        vlSelfRef.__Vdly__sdram_postponer_count = (1U 
                                                   & ((IData)(vlSelfRef.__PVT__sdram_postponer_count) 
                                                      - (IData)(1U)));
        if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_postponer_count)))) {
            vlSelfRef.__Vdly__sdram_postponer_count = 0U;
            vlSelfRef.__PVT__sdram_postponer_req_o = 1U;
        }
    }
    vlSelfRef.__PVT__sdram_dfi_p0_address = vlSelfRef.__PVT__self1;
    vlSelfRef.__PVT__sdram_dfi_p0_bank = vlSelfRef.__PVT__self0;
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__Vdly__uart_core_rx_fifo_consume = 0U;
        __Vdly__sdram_timer_count1 = 0x30dU;
        vlSelfRef.__PVT__sdram_postponer_req_o = 0U;
        vlSelfRef.__Vdly__sdram_postponer_count = 0U;
        vlSelfRef.__PVT__sdram_dfi_p0_address = 0U;
        vlSelfRef.__PVT__sdram_dfi_p0_bank = 0U;
    }
    vlSelfRef.__PVT__sdram_sequencer_start0 = 0U;
    if ((1U == (IData)(vlSelfRef.__PVT__refresher_state))) {
        if (vlSelfRef.__PVT__sdram_cmd_ready) {
            vlSelfRef.__PVT__sdram_sequencer_start0 = 1U;
        }
    }
    vlSelfRef.__PVT__sdram_timer_count1 = __Vdly__sdram_timer_count1;
    vlSelfRef.__PVT__sdram_postponer_count = vlSelfRef.__Vdly__sdram_postponer_count;
    vlSelfRef.__PVT__sdram_timer_wait = (0U != (IData)(vlSelfRef.__PVT__sdram_timer_count1));
    vlSelfRef.__PVT__sdram_postponer_req_i = (0U == (IData)(vlSelfRef.__PVT__sdram_timer_count1));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__21(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__21\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__PVT__wishbone_bridge_cmd_ready = 0U;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__litedramnativeportconverter_state)))) {
        vlSelfRef.__PVT__wishbone_bridge_cmd_ready = 1U;
    }
    vlSelfRef.__PVT__port_cmd_valid = 0U;
    if (vlSelfRef.__PVT__litedramnativeportconverter_state) {
        vlSelfRef.__PVT__port_cmd_valid = 1U;
    }
    vlSelfRef.__PVT__wishbone_bridge_aborted_fsm_next_value 
        = (1U & ((1U == (IData)(vlSelfRef.__PVT__fsm_state))
                  ? ((~ (IData)(vlSelfRef.__PVT__interface_cyc)) 
                     | (IData)(vlSelfRef.__PVT__wishbone_bridge_aborted))
                  : ((2U == (IData)(vlSelfRef.__PVT__fsm_state)) 
                     && (1U & ((~ (IData)(vlSelfRef.__PVT__interface_cyc)) 
                               | (IData)(vlSelfRef.__PVT__wishbone_bridge_aborted))))));
    vlSelfRef.__PVT__wishbone_bridge_cmd_valid = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__fsm_state))) {
        if ((2U != (IData)(vlSelfRef.__PVT__fsm_state))) {
            vlSelfRef.__PVT__wishbone_bridge_cmd_valid 
                = ((IData)(vlSelfRef.__PVT__interface_cyc) 
                   & (IData)(vlSelfRef.__PVT__interface_stb));
        }
    }
}

extern const VlUnpacked<CData/*1:0*/, 256> Vsim__ConstPool__TABLE_h79c6815b_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h88c84189_0;
extern const VlUnpacked<CData/*1:0*/, 64> Vsim__ConstPool__TABLE_hb09131b2_0;

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__22(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__22\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*5:0*/ __Vtableidx62;
    __Vtableidx62 = 0;
    CData/*5:0*/ __Vtableidx65;
    __Vtableidx65 = 0;
    CData/*7:0*/ __Vtableidx66;
    __Vtableidx66 = 0;
    // Body
    if (vlSelfRef.__VdlySet__data_mem_grain5__v0) {
        vlSelfRef.__PVT__data_mem_grain5[vlSelfRef.__VdlyDim0__data_mem_grain5__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain5__v0;
    }
    if (vlSelfRef.__VdlySet__data_mem_grain6__v0) {
        vlSelfRef.__PVT__data_mem_grain6[vlSelfRef.__VdlyDim0__data_mem_grain6__v0] 
            = vlSelfRef.__VdlyVal__data_mem_grain6__v0;
    }
    vlSelfRef.__PVT__rhs_self20 = ((0x3ffe00U & (vlSelfRef.__PVT__port_cmd_payload_addr 
                                                 >> 2U)) 
                                   | (0x1ffU & vlSelfRef.__PVT__port_cmd_payload_addr));
    vlSelfRef.__PVT__rhs_self21 = vlSelfRef.__PVT__port_cmd_payload_we;
    vlSelfRef.__PVT__rhs_self23 = ((0x3ffe00U & (vlSelfRef.__PVT__port_cmd_payload_addr 
                                                 >> 2U)) 
                                   | (0x1ffU & vlSelfRef.__PVT__port_cmd_payload_addr));
    vlSelfRef.__PVT__rhs_self24 = vlSelfRef.__PVT__port_cmd_payload_we;
    vlSelfRef.__PVT__rhs_self26 = ((0x3ffe00U & (vlSelfRef.__PVT__port_cmd_payload_addr 
                                                 >> 2U)) 
                                   | (0x1ffU & vlSelfRef.__PVT__port_cmd_payload_addr));
    vlSelfRef.__PVT__rhs_self27 = vlSelfRef.__PVT__port_cmd_payload_we;
    vlSelfRef.__PVT__rhs_self29 = ((0x3ffe00U & (vlSelfRef.__PVT__port_cmd_payload_addr 
                                                 >> 2U)) 
                                   | (0x1ffU & vlSelfRef.__PVT__port_cmd_payload_addr));
    vlSelfRef.__PVT__rhs_self30 = vlSelfRef.__PVT__port_cmd_payload_we;
    vlSelfRef.__PVT__sdram_bankmachine2_syncfifo2_writable 
        = (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level));
    vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value_ce2 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value_ce1 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value2 = 0U;
    vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value1 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__litedramnativeportconverter_state)))) {
        if (vlSelfRef.__PVT__wishbone_bridge_cmd_valid) {
            vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value_ce2 = 1U;
            vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value_ce1 = 1U;
            vlSelfRef.__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value2 
                = vlSelfRef.__PVT__interface_we;
            vlSelfRef.__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value1 
                = ((0x3ffe00U & (vlSelfRef.__PVT__tag_mem_dat0 
                                 << 9U)) | (0x1ffU 
                                            & (vlSelfRef.__PVT__rhs_self0 
                                               >> 2U)));
        }
    }
    __Vtableidx66 = (((((IData)(vlSelfRef.__PVT__interface_we) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__wishbone_bridge_cmd_ready) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__wishbone_bridge_cmd_valid) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_strobe_all) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_ready) 
                         << 3U) | (((IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_valid) 
                                    << 2U) | (IData)(vlSelfRef.__PVT__fsm_state))));
    vlSelfRef.__PVT__fsm_next_state = Vsim__ConstPool__TABLE_h79c6815b_0
        [__Vtableidx66];
    vlSelfRef.__PVT__rhs_self22 = ((IData)(((0U == 
                                             (0x600U 
                                              & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                            & (~ (((IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_interface_bank2_lock)) 
                                                  | (IData)(vlSelfRef.__PVT__sdram_interface_bank3_lock))))) 
                                   & (IData)(vlSelfRef.__PVT__port_cmd_valid));
    vlSelfRef.__PVT__rhs_self25 = ((IData)(((0x200U 
                                             == (0x600U 
                                                 & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                            & (~ (((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_interface_bank2_lock)) 
                                                  | (IData)(vlSelfRef.__PVT__sdram_interface_bank3_lock))))) 
                                   & (IData)(vlSelfRef.__PVT__port_cmd_valid));
    vlSelfRef.__PVT__rhs_self28 = ((IData)(((0x400U 
                                             == (0x600U 
                                                 & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                            & (~ (((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock)) 
                                                  | (IData)(vlSelfRef.__PVT__sdram_interface_bank3_lock))))) 
                                   & (IData)(vlSelfRef.__PVT__port_cmd_valid));
    vlSelfRef.__PVT__rhs_self31 = ((IData)(((0x600U 
                                             == (0x600U 
                                                 & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                            & (~ (((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock)) 
                                                  | (IData)(vlSelfRef.__PVT__sdram_interface_bank2_lock))))) 
                                   & (IData)(vlSelfRef.__PVT__port_cmd_valid));
    vlSelfRef.__VdfgRegularize_h328a1436_30_8 = ((IData)(vlSelfRef.__PVT__sdram_interface_bank2_lock) 
                                                 | (IData)(vlSelfRef.__PVT__sdram_interface_bank3_lock));
    vlSelfRef.__PVT__tag_di_dirty = 0U;
    if ((1U == (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
        if (vlSelfRef.__VdfgExtracted_h70ad6d96__0) {
            if (vlSelfRef.__PVT__rhs_self5) {
                vlSelfRef.__PVT__tag_di_dirty = 1U;
            }
        }
    }
    __Vtableidx65 = ((((IData)(vlSelfRef.__PVT__interface_ack) 
                       << 5U) | ((0x10U & (vlSelfRef.__PVT__tag_mem_dat0 
                                           >> 0x11U)) 
                                 | ((IData)(vlSelfRef.__PVT__rhs_self5) 
                                    << 3U))) | (((IData)(vlSelfRef.__VdfgExtracted_h70ad6d96__0) 
                                                 << 2U) 
                                                | (IData)(vlSelfRef.__PVT__fullmemorywe_state)));
    vlSelfRef.__PVT__tag_port_we = Vsim__ConstPool__TABLE_h88c84189_0
        [__Vtableidx65];
    vlSelfRef.__PVT__ram_bus_ram_bus_cyc = ((IData)(vlSelfRef.__PVT__rhs_self3) 
                                            & ((IData)(vlSelfRef.__PVT__slave_sel) 
                                               >> 1U));
    vlSelfRef.__PVT__shared_ack = ((((IData)(vlSelfRef.__PVT__simsoc_ram_bus_ack) 
                                     | (IData)(vlSelfRef.__PVT__ram_bus_ram_bus_ack)) 
                                    | (IData)(vlSelfRef.__PVT__wb_sdram_ack)) 
                                   | (IData)(vlSelfRef.__PVT__interface0_ack));
    if ((0U == vlSelfRef.__PVT__count)) {
        vlSelfRef.__PVT__shared_ack = 1U;
    }
    vlSelfRef.__PVT__wishbone2csr_next_state = vlSelfRef.__PVT__wishbone2csr_state;
    vlSelfRef.__PVT__interface1_we_next_value_ce3 = 0U;
    vlSelfRef.__PVT__interface1_adr_next_value_ce1 = 0U;
    vlSelfRef.__PVT__interface1_adr_next_value1 = 0U;
    vlSelfRef.__PVT__interface1_we_next_value3 = 0U;
    if ((1U == (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
        vlSelfRef.__PVT__wishbone2csr_next_state = 2U;
        vlSelfRef.__PVT__interface1_we_next_value_ce3 = 1U;
        vlSelfRef.__PVT__interface1_adr_next_value_ce1 = 1U;
        vlSelfRef.__PVT__interface1_adr_next_value1 = 0U;
        vlSelfRef.__PVT__interface1_we_next_value3 = 0U;
    } else {
        if ((2U == (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
            vlSelfRef.__PVT__wishbone2csr_next_state = 0U;
        } else if (vlSelfRef.__VdfgExtracted_h21ee91e4__0) {
            vlSelfRef.__PVT__wishbone2csr_next_state = 1U;
        }
        if ((2U != (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
            if (vlSelfRef.__VdfgExtracted_h21ee91e4__0) {
                vlSelfRef.__PVT__interface1_we_next_value_ce3 = 1U;
                vlSelfRef.__PVT__interface1_adr_next_value_ce1 = 1U;
                vlSelfRef.__PVT__interface1_adr_next_value1 
                    = (0x3fffU & vlSelfRef.__PVT__rhs_self0);
                vlSelfRef.__PVT__interface1_we_next_value3 
                    = ((IData)(vlSelfRef.__PVT__rhs_self5) 
                       & (0U != (IData)(vlSelfRef.__PVT__rhs_self2)));
            }
        }
    }
    __Vtableidx62 = (((((IData)(vlSelfRef.__PVT__wb_sdram_cyc) 
                        & (IData)(vlSelfRef.__PVT__rhs_self4)) 
                       << 5U) | (((IData)(vlSelfRef.__PVT__interface_ack) 
                                  << 4U) | (8U & (vlSelfRef.__PVT__tag_mem_dat0 
                                                  >> 0x12U)))) 
                     | (((IData)(vlSelfRef.__VdfgExtracted_h70ad6d96__0) 
                         << 2U) | (IData)(vlSelfRef.__PVT__fullmemorywe_state)));
    vlSelfRef.__PVT__fullmemorywe_next_state = Vsim__ConstPool__TABLE_hb09131b2_0
        [__Vtableidx62];
    vlSelfRef.__PVT__sdram_bankmachine3_wrport_adr 
        = vlSelfRef.__PVT__sdram_bankmachine3_produce;
    vlSelfRef.__PVT__sdram_bankmachine1_wrport_adr 
        = vlSelfRef.__PVT__sdram_bankmachine1_produce;
    vlSelfRef.__PVT__sdram_bankmachine2_wrport_adr 
        = vlSelfRef.__PVT__sdram_bankmachine2_produce;
    vlSelfRef.__PVT__sdram_bankmachine0_wrport_adr 
        = vlSelfRef.__PVT__sdram_bankmachine0_produce;
    vlSelfRef.__PVT__port_cmd_ready = (((IData)(((0U 
                                                  == 
                                                  (0x600U 
                                                   & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock) 
                                                     | (IData)(vlSelfRef.__VdfgRegularize_h328a1436_30_8))))) 
                                        & (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level))) 
                                       | (((IData)(
                                                   ((0x200U 
                                                     == 
                                                     (0x600U 
                                                      & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                        | (IData)(vlSelfRef.__VdfgRegularize_h328a1436_30_8))))) 
                                           & (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level))) 
                                          | (((IData)(
                                                      ((0x400U 
                                                        == 
                                                        (0x600U 
                                                         & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                                       & (~ 
                                                          ((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                           | ((IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock) 
                                                              | (IData)(vlSelfRef.__PVT__sdram_interface_bank3_lock)))))) 
                                              & (8U 
                                                 != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level))) 
                                             | ((IData)(
                                                        ((0x600U 
                                                          == 
                                                          (0x600U 
                                                           & vlSelfRef.__PVT__port_cmd_payload_addr)) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.__PVT__sdram_interface_bank0_lock) 
                                                             | ((IData)(vlSelfRef.__PVT__sdram_interface_bank1_lock) 
                                                                | (IData)(vlSelfRef.__PVT__sdram_interface_bank2_lock)))))) 
                                                & (8U 
                                                   != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level))))));
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__23(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__23\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdfgRegularize_h328a1436_22_4;
    __VdfgRegularize_h328a1436_22_4 = 0;
    // Body
    vlSelfRef.__PVT__tag_port_dat_w = (((IData)(vlSelfRef.__PVT__tag_di_dirty) 
                                        << 0x15U) | 
                                       (0x7ffffU & 
                                        (vlSelfRef.__PVT__rhs_self0 
                                         >> 0xbU)));
    __VdfgRegularize_h328a1436_22_4 = ((IData)(vlSelfRef.__PVT__ram_bus_ram_bus_cyc) 
                                       & ((IData)(vlSelfRef.__PVT__rhs_self4) 
                                          & (IData)(vlSelfRef.__PVT__rhs_self5)));
    vlSelfRef.__PVT__ibus_ack = ((~ (IData)(vlSelfRef.__PVT__grant)) 
                                 & (IData)(vlSelfRef.__PVT__shared_ack));
    vlSelfRef.__PVT__dbus_ack = ((IData)(vlSelfRef.__PVT__grant) 
                                 & (IData)(vlSelfRef.__PVT__shared_ack));
    vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value_ce0 = 0U;
    if (vlSelfRef.__PVT__litedramnativeportconverter_state) {
        vlSelfRef.__PVT__litedramnativeportconverter_next_state = 1U;
        vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0 = 0U;
        if (vlSelfRef.__PVT__port_cmd_ready) {
            vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value_ce0 = 1U;
            if ((3U == (IData)(vlSelfRef.__PVT__wishbone_bridge_cmd_count))) {
                vlSelfRef.__PVT__litedramnativeportconverter_next_state = 0U;
            }
            vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.__PVT__wishbone_bridge_cmd_count)));
        }
    } else {
        vlSelfRef.__PVT__litedramnativeportconverter_next_state = 0U;
        vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0 = 0U;
        if (vlSelfRef.__PVT__wishbone_bridge_cmd_valid) {
            vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value_ce0 = 1U;
            vlSelfRef.__PVT__litedramnativeportconverter_next_state = 1U;
            vlSelfRef.__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0 = 0U;
        }
    }
    vlSelfRef.__PVT__ram_we = ((0xfffffff8U & (((IData)(__VdfgRegularize_h328a1436_22_4) 
                                                << 3U) 
                                               & (IData)(vlSelfRef.__PVT__rhs_self2))) 
                               | ((0xfffffffcU & (((IData)(__VdfgRegularize_h328a1436_22_4) 
                                                   << 2U) 
                                                  & (IData)(vlSelfRef.__PVT__rhs_self2))) 
                                  | (3U & ((- (IData)((IData)(__VdfgRegularize_h328a1436_22_4))) 
                                           & (IData)(vlSelfRef.__PVT__rhs_self2)))));
}

extern const VlUnpacked<CData/*1:0*/, 32> Vsim__ConstPool__TABLE_h8c9ea666_0;

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__24(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__24\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdfgExtracted_h65cf24ae__0;
    __VdfgExtracted_h65cf24ae__0 = 0;
    CData/*0:0*/ __VdfgExtracted_h029cf0d2__0;
    __VdfgExtracted_h029cf0d2__0 = 0;
    CData/*4:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    // Body
    vlSelfRef.__PVT__sdram_sequencer_start1 = ((IData)(vlSelfRef.__PVT__sdram_sequencer_count) 
                                               | (IData)(vlSelfRef.__PVT__sdram_sequencer_start0));
    vlSelfRef.__VdfgExtracted_h069736f0__0 = (IData)(
                                                     (0x403U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    __Vtableidx1 = (((IData)(vlSelfRef.__PVT__sdram_postponer_req_o) 
                     << 4U) | (((IData)(vlSelfRef.__PVT__sdram_sequencer_done0) 
                                << 3U) | (((IData)(vlSelfRef.__PVT__sdram_cmd_ready) 
                                           << 2U) | (IData)(vlSelfRef.__PVT__refresher_state))));
    vlSelfRef.__PVT__refresher_next_state = Vsim__ConstPool__TABLE_h8c9ea666_0
        [__Vtableidx1];
    vlSelfRef.__PVT__sdram_cmd_last = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__refresher_state))) {
        if ((2U == (IData)(vlSelfRef.__PVT__refresher_state))) {
            if (vlSelfRef.__PVT__sdram_sequencer_done0) {
                vlSelfRef.__PVT__sdram_cmd_last = 1U;
            }
        }
    }
    vlSelfRef.__PVT__sdram_csr_dfi_p0_we_n = ((1U & 
                                               (~ (IData)(vlSelfRef.__PVT__sdram_command_issue_re))) 
                                              || (1U 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.__PVT__sdram_command_storage) 
                                                      >> 1U))));
    vlSelfRef.__PVT__sdram_csr_dfi_p0_cs_n = ((1U & 
                                               (~ (IData)(vlSelfRef.__PVT__sdram_command_issue_re))) 
                                              || ((1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.__PVT__sdram_command_storage) 
                                                       >> 6U))) 
                                                  && ((1U 
                                                       & ((IData)(vlSelfRef.__PVT__sdram_command_storage) 
                                                          >> 7U)) 
                                                      || (1U 
                                                          & (~ (IData)(vlSelfRef.__PVT__sdram_command_storage))))));
    vlSelfRef.__PVT__sdram_csr_dfi_p0_ras_n = ((1U 
                                                & (~ (IData)(vlSelfRef.__PVT__sdram_command_issue_re))) 
                                               || (1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.__PVT__sdram_command_storage) 
                                                       >> 3U))));
    vlSelfRef.__PVT__sdram_csr_dfi_p0_cas_n = ((1U 
                                                & (~ (IData)(vlSelfRef.__PVT__sdram_command_issue_re))) 
                                               || (1U 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.__PVT__sdram_command_storage) 
                                                       >> 2U))));
    vlSelfRef.__PVT__sdram_read_available = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read) 
                                              & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid)) 
                                             | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read) 
                                                    & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid)) 
                                                   | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read) 
                                                      & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid)))));
    vlSelfRef.__PVT__sdram_write_available = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write) 
                                               & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid)) 
                                              | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write) 
                                                  & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid)) 
                                                 | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write) 
                                                     & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid)) 
                                                    | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write) 
                                                       & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid)))));
    vlSelfRef.__PVT__sdram_dfi_p0_we_n = (1U & (~ (IData)(vlSelfRef.__PVT__self4)));
    vlSelfRef.__PVT__sdram_dfi_p0_cs_n = 0U;
    vlSelfRef.__PVT__sdram_dfi_p0_ras_n = (1U & (~ (IData)(vlSelfRef.__PVT__self3)));
    vlSelfRef.__PVT__sdram_dfi_p0_cas_n = (1U & (~ (IData)(vlSelfRef.__PVT__self2)));
    if (vlSelfRef.__PVT__int_rst) {
        vlSelfRef.__PVT__sdram_dfi_p0_we_n = 1U;
        vlSelfRef.__PVT__sdram_dfi_p0_cs_n = 1U;
        vlSelfRef.__PVT__sdram_dfi_p0_ras_n = 1U;
        vlSelfRef.__PVT__sdram_dfi_p0_cas_n = 1U;
    }
    if ((1U & (IData)(vlSelfRef.__PVT__sdram_storage))) {
        vlSelfRef.__PVT__sdram_master_p0_address = vlSelfRef.__PVT__sdram_dfi_p0_address;
        vlSelfRef.__PVT__sdram_master_p0_bank = vlSelfRef.__PVT__sdram_dfi_p0_bank;
        vlSelfRef.__PVT__sdram_master_p0_we_n = vlSelfRef.__PVT__sdram_dfi_p0_we_n;
        vlSelfRef.__PVT__sdram_master_p0_cs_n = vlSelfRef.__PVT__sdram_dfi_p0_cs_n;
        vlSelfRef.__PVT__sdram_master_p0_ras_n = vlSelfRef.__PVT__sdram_dfi_p0_ras_n;
        vlSelfRef.__PVT__sdram_master_p0_cas_n = vlSelfRef.__PVT__sdram_dfi_p0_cas_n;
    } else {
        vlSelfRef.__PVT__sdram_master_p0_address = vlSelfRef.__PVT__sdram_address_storage;
        vlSelfRef.__PVT__sdram_master_p0_bank = vlSelfRef.__PVT__sdram_baddress_storage;
        vlSelfRef.__PVT__sdram_master_p0_we_n = vlSelfRef.__PVT__sdram_csr_dfi_p0_we_n;
        vlSelfRef.__PVT__sdram_master_p0_cs_n = vlSelfRef.__PVT__sdram_csr_dfi_p0_cs_n;
        vlSelfRef.__PVT__sdram_master_p0_ras_n = vlSelfRef.__PVT__sdram_csr_dfi_p0_ras_n;
        vlSelfRef.__PVT__sdram_master_p0_cas_n = vlSelfRef.__PVT__sdram_csr_dfi_p0_cas_n;
    }
    vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_address_re = 0U;
    if (vlSelfRef.__VdfgExtracted_h069736f0__0) {
        vlSelfRef.__PVT__csr_bankarray_csrbank1_dfii_pi0_address_re 
            = vlSelfRef.__PVT__interface1_we;
    }
    __VdfgExtracted_h65cf24ae__0 = ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_cs_n)) 
                                    & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_ras_n)) 
                                       & (IData)(vlSelfRef.__PVT__sdram_master_p0_cas_n)));
    __VdfgExtracted_h029cf0d2__0 = ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_cs_n)) 
                                    & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_cas_n)) 
                                       & (IData)(vlSelfRef.__PVT__sdram_master_p0_ras_n)));
    vlSelfRef.__PVT__dfiphasemodel_precharge = 0U;
    vlSelfRef.__PVT__dfiphasemodel_activate = 0U;
    if (__VdfgExtracted_h65cf24ae__0) {
        vlSelfRef.__PVT__dfiphasemodel_precharge = 
            (1U & (~ (IData)(vlSelfRef.__PVT__sdram_master_p0_we_n)));
        vlSelfRef.__PVT__dfiphasemodel_activate = vlSelfRef.__PVT__sdram_master_p0_we_n;
    }
    vlSelfRef.__PVT__dfiphasemodel_write = 0U;
    vlSelfRef.__PVT__dfiphasemodel_read = 0U;
    if (__VdfgExtracted_h029cf0d2__0) {
        vlSelfRef.__PVT__dfiphasemodel_write = (1U 
                                                & (~ (IData)(vlSelfRef.__PVT__sdram_master_p0_we_n)));
        vlSelfRef.__PVT__dfiphasemodel_read = vlSelfRef.__PVT__sdram_master_p0_we_n;
    }
    vlSelfRef.__PVT__bankmodel0_read = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_read) {
        vlSelfRef.__PVT__bankmodel0_read = (0U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
    }
}

extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h0ce8a933_0;
extern const VlUnpacked<CData/*0:0*/, 256> Vsim__ConstPool__TABLE_hdcb1b2b4_0;

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__25(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__25\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*7:0*/ __Vtableidx59;
    __Vtableidx59 = 0;
    CData/*5:0*/ __Vtableidx68;
    __Vtableidx68 = 0;
    CData/*0:0*/ __Vdly__sdram_tccdcon_count;
    __Vdly__sdram_tccdcon_count = 0;
    CData/*0:0*/ __Vdly__sdram_tccdcon_ready;
    __Vdly__sdram_tccdcon_ready = 0;
    // Body
    __Vdly__sdram_tccdcon_count = vlSelfRef.__PVT__sdram_tccdcon_count;
    __Vdly__sdram_tccdcon_ready = vlSelfRef.__PVT__sdram_tccdcon_ready;
    vlSelfRef.__PVT__sdram_trrdcon_count = vlSelfRef.__Vdly__sdram_trrdcon_count;
    vlSelfRef.__PVT__sdram_bankmachine3_trccon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine3_trccon_count;
    vlSelfRef.__PVT__sdram_bankmachine2_trccon_count 
        = vlSelfRef.__Vdly__sdram_bankmachine2_trccon_count;
    vlSelfRef.__PVT__sdram_choose_req_grant = vlSelfRef.__Vdly__sdram_choose_req_grant;
    vlSelfRef.__PVT__sdram_bankmachine0_syncfifo0_writable 
        = (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level));
    vlSelfRef.__PVT__sdram_bankmachine1_syncfifo1_writable 
        = (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level));
    vlSelfRef.__PVT__sdram_bankmachine1_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level)) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.__PVT__storage_3
                         [vlSelfRef.__PVT__sdram_bankmachine1_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.__PVT__sdram_bankmachine1_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_close)));
        }
    }
    vlSelfRef.__PVT__sdram_bankmachine2_auto_precharge = 0U;
    if (((0U != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level)) 
         & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid))) {
        if (((0x1fffU & (vlSelfRef.__PVT__storage_4
                         [vlSelfRef.__PVT__sdram_bankmachine2_consume] 
                         >> 0xaU)) != (0x1fffU & (vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr 
                                                  >> 9U)))) {
            vlSelfRef.__PVT__sdram_bankmachine2_auto_precharge 
                = (1U & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_close)));
        }
    }
    vlSelfRef.__PVT__sdram_choose_req_valids = 0U;
    vlSelfRef.__PVT__sdram_choose_req_valids = ((0xeU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids)) 
                                                | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid) 
                                                   & (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_cmd) 
                                                       & ((~ 
                                                           (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_ras) 
                                                             & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_cas))) 
                                                            & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_we)))) 
                                                          | (IData)(vlSelfRef.__PVT__sdram_choose_req_want_activates))) 
                                                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read) 
                                                          == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_reads)) 
                                                         & ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write) 
                                                            == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_writes))))));
    vlSelfRef.__PVT__sdram_choose_req_valids = ((0xdU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid) 
                                                    & (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_cmd) 
                                                        & ((~ 
                                                            (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_ras) 
                                                              & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_cas))) 
                                                             & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_we)))) 
                                                           | (IData)(vlSelfRef.__PVT__sdram_choose_req_want_activates))) 
                                                       | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read) 
                                                           == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_reads)) 
                                                          & ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write) 
                                                             == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_writes))))) 
                                                   << 1U));
    vlSelfRef.__PVT__sdram_choose_req_valids = ((0xbU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid) 
                                                    & (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_cmd) 
                                                        & ((~ 
                                                            (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_ras) 
                                                              & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_cas))) 
                                                             & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_we)))) 
                                                           | (IData)(vlSelfRef.__PVT__sdram_choose_req_want_activates))) 
                                                       | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read) 
                                                           == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_reads)) 
                                                          & ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write) 
                                                             == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_writes))))) 
                                                   << 2U));
    vlSelfRef.__PVT__sdram_choose_req_valids = ((7U 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_req_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid) 
                                                    & (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_cmd) 
                                                        & ((~ 
                                                            (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_ras) 
                                                              & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_cas))) 
                                                             & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_we)))) 
                                                           | (IData)(vlSelfRef.__PVT__sdram_choose_req_want_activates))) 
                                                       | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read) 
                                                           == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_reads)) 
                                                          & ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write) 
                                                             == (IData)(vlSelfRef.__PVT__sdram_choose_req_want_writes))))) 
                                                   << 3U));
    if (((IData)(vlSelfRef.__VdfgRegularize_h328a1436_38_0) 
         & ((IData)(vlSelfRef.__PVT__rhs_self17) | (IData)(vlSelfRef.__PVT__rhs_self18)))) {
        __Vdly__sdram_tccdcon_count = 0U;
        __Vdly__sdram_tccdcon_ready = 1U;
    } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_tccdcon_ready)))) {
        __Vdly__sdram_tccdcon_count = (1U & ((IData)(vlSelfRef.__PVT__sdram_tccdcon_count) 
                                             - (IData)(1U)));
        if (vlSelfRef.__PVT__sdram_tccdcon_count) {
            __Vdly__sdram_tccdcon_ready = 1U;
        }
    }
    if (vlSelfRef.__PVT__int_rst) {
        __Vdly__sdram_tccdcon_ready = 0U;
        __Vdly__sdram_tccdcon_count = 0U;
    }
    if ((0U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__t_self4 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_ras;
        vlSelfRef.__PVT__t_self3 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_cas;
        vlSelfRef.__PVT__t_self5 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_we;
    } else if ((1U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__t_self4 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_ras;
        vlSelfRef.__PVT__t_self3 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_cas;
        vlSelfRef.__PVT__t_self5 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_we;
    } else if ((2U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__t_self4 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_ras;
        vlSelfRef.__PVT__t_self3 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_cas;
        vlSelfRef.__PVT__t_self5 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_we;
    } else {
        vlSelfRef.__PVT__t_self4 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_ras;
        vlSelfRef.__PVT__t_self3 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_cas;
        vlSelfRef.__PVT__t_self5 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_we;
    }
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_col_n_addr_sel)
                       ? (vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr))));
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_a 
        = (0x1fffU & ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_col_n_addr_sel)
                       ? (vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr 
                          >> 9U) : (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_auto_precharge) 
                                     << 0xaU) | (0x1ffU 
                                                 & vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr))));
    __Vtableidx68 = (((IData)(vlSelfRef.__PVT__sdram_choose_req_valids) 
                      << 2U) | (IData)(vlSelfRef.__PVT__sdram_choose_req_grant));
    vlSelfRef.__PVT__rhs_self14 = Vsim__ConstPool__TABLE_h0ce8a933_0
        [__Vtableidx68];
    vlSelfRef.__PVT__sdram_tccdcon_count = __Vdly__sdram_tccdcon_count;
    vlSelfRef.__PVT__sdram_tccdcon_ready = __Vdly__sdram_tccdcon_ready;
    vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas = 0U;
    vlSelfRef.__PVT__sdram_choose_req_cmd_payload_ras = 0U;
    vlSelfRef.__PVT__sdram_choose_req_cmd_payload_we = 0U;
    if (vlSelfRef.__PVT__rhs_self14) {
        vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas 
            = vlSelfRef.__PVT__t_self3;
        vlSelfRef.__PVT__sdram_choose_req_cmd_payload_ras 
            = vlSelfRef.__PVT__t_self4;
        vlSelfRef.__PVT__sdram_choose_req_cmd_payload_we 
            = vlSelfRef.__PVT__t_self5;
    }
    __Vtableidx59 = (((((IData)(vlSelfRef.__PVT__sdram_trrdcon_ready) 
                        << 7U) | ((IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_we) 
                                  << 6U)) | (((IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas) 
                                              << 5U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_ras) 
                                                << 4U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_tccdcon_ready) 
                         << 3U) | (IData)(vlSelfRef.__PVT__multiplexer_state)));
    vlSelfRef.__PVT__sdram_choose_req_cmd_ready = Vsim__ConstPool__TABLE_hdcb1b2b4_0
        [__Vtableidx59];
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready = 0U;
    if ((((IData)(vlSelfRef.__PVT__rhs_self14) & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
         & (0U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant)))) {
        vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready = 1U;
    }
    vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready = 0U;
    if ((((IData)(vlSelfRef.__PVT__rhs_self14) & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
         & (1U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant)))) {
        vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready = 1U;
    }
    vlSelfRef.__PVT__sdram_bankmachine2_cmd_ready = 0U;
    if ((((IData)(vlSelfRef.__PVT__rhs_self14) & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
         & (2U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant)))) {
        vlSelfRef.__PVT__sdram_bankmachine2_cmd_ready = 1U;
    }
    vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready = 0U;
    if ((((IData)(vlSelfRef.__PVT__rhs_self14) & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
         & (3U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant)))) {
        vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready = 1U;
    }
}

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__27(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__27\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__bank_write2;
    __PVT__bank_write2 = 0;
    CData/*0:0*/ __PVT__bank_write3;
    __PVT__bank_write3 = 0;
    SData/*8:0*/ __PVT__bankmodel1_read_col;
    __PVT__bankmodel1_read_col = 0;
    // Body
    vlSelfRef.__PVT__bankmodel0_activate = 0U;
    vlSelfRef.__PVT__bankmodel0_activate_row = 0U;
    vlSelfRef.__PVT__bankmodel1_activate = 0U;
    vlSelfRef.__PVT__bankmodel1_activate_row = 0U;
    vlSelfRef.__PVT__bankmodel2_activate_row = 0U;
    vlSelfRef.__PVT__bankmodel2_activate = 0U;
    vlSelfRef.__PVT__bankmodel3_activate = 0U;
    vlSelfRef.__PVT__bankmodel3_activate_row = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_activate) {
        vlSelfRef.__PVT__bankmodel0_activate = (0U 
                                                == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bankmodel0_activate_row = vlSelfRef.__PVT__sdram_master_p0_address;
        vlSelfRef.__PVT__bankmodel1_activate = (1U 
                                                == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bankmodel1_activate_row = vlSelfRef.__PVT__sdram_master_p0_address;
        vlSelfRef.__PVT__bankmodel2_activate_row = vlSelfRef.__PVT__sdram_master_p0_address;
        vlSelfRef.__PVT__bankmodel2_activate = (2U 
                                                == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bankmodel3_activate = (3U 
                                                == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bankmodel3_activate_row = vlSelfRef.__PVT__sdram_master_p0_address;
    }
    vlSelfRef.__PVT__bankmodel0_precharge = 0U;
    vlSelfRef.__PVT__bankmodel1_precharge = 0U;
    vlSelfRef.__PVT__bankmodel2_precharge = 0U;
    vlSelfRef.__PVT__bankmodel3_precharge = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_precharge) {
        vlSelfRef.__PVT__bankmodel0_precharge = (1U 
                                                 & ((0U 
                                                     == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank)) 
                                                    | ((IData)(vlSelfRef.__PVT__sdram_master_p0_address) 
                                                       >> 0xaU)));
        vlSelfRef.__PVT__bankmodel1_precharge = (1U 
                                                 & ((1U 
                                                     == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank)) 
                                                    | ((IData)(vlSelfRef.__PVT__sdram_master_p0_address) 
                                                       >> 0xaU)));
        vlSelfRef.__PVT__bankmodel2_precharge = (1U 
                                                 & ((2U 
                                                     == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank)) 
                                                    | ((IData)(vlSelfRef.__PVT__sdram_master_p0_address) 
                                                       >> 0xaU)));
        vlSelfRef.__PVT__bankmodel3_precharge = (1U 
                                                 & ((3U 
                                                     == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank)) 
                                                    | ((IData)(vlSelfRef.__PVT__sdram_master_p0_address) 
                                                       >> 0xaU)));
    }
    __PVT__bank_write2 = 0U;
    __PVT__bank_write3 = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_write) {
        __PVT__bank_write2 = (2U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        __PVT__bank_write3 = (3U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
    }
    __PVT__bankmodel1_read_col = 0U;
    vlSelfRef.__PVT__bankmodel1_read = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_read) {
        __PVT__bankmodel1_read_col = (0x1ffU & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bankmodel1_read = (1U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
    }
    vlSelfRef.__PVT__bankmodel2_write_port_we = 0U;
    if (vlSelfRef.__PVT__bankmodel2_active) {
        vlSelfRef.__PVT__bankmodel2_write_port_we = 
            (0xfU & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_wrdata_mask)) 
                     & (- (IData)((IData)(__PVT__bank_write2)))));
    }
    vlSelfRef.__PVT__bankmodel3_write_port_we = 0U;
    if (vlSelfRef.__PVT__bankmodel3_active) {
        vlSelfRef.__PVT__bankmodel3_write_port_we = 
            (0xfU & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_wrdata_mask)) 
                     & (- (IData)((IData)(__PVT__bank_write3)))));
    }
    vlSelfRef.__PVT__bankmodel1_read_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel1_read_data = 0U;
    if (vlSelfRef.__PVT__bankmodel1_active) {
        if (vlSelfRef.__PVT__bankmodel1_read) {
            vlSelfRef.__PVT__bankmodel1_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel1_row), 9U) 
                                | (IData)(__PVT__bankmodel1_read_col)));
            vlSelfRef.__PVT__bankmodel1_read_data = 
                vlSelfRef.__PVT__mem_2[vlSelfRef.__PVT__bankmodel1_read_port_adr];
        }
    }
}

extern const VlUnpacked<CData/*0:0*/, 512> Vsim__ConstPool__TABLE_h15d4e3c2_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vsim__ConstPool__TABLE_hfc5da6f3_0;

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__28(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__28\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*8:0*/ __Vtableidx17;
    __Vtableidx17 = 0;
    SData/*8:0*/ __Vtableidx18;
    __Vtableidx18 = 0;
    SData/*8:0*/ __Vtableidx39;
    __Vtableidx39 = 0;
    SData/*8:0*/ __Vtableidx40;
    __Vtableidx40 = 0;
    // Body
    if ((0U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__rhs_self16 = 0U;
        vlSelfRef.__PVT__rhs_self15 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_a;
    } else if ((1U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__rhs_self16 = 1U;
        vlSelfRef.__PVT__rhs_self15 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_a;
    } else if ((2U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__rhs_self16 = 2U;
        vlSelfRef.__PVT__rhs_self15 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_a;
    } else {
        vlSelfRef.__PVT__rhs_self16 = 3U;
        vlSelfRef.__PVT__rhs_self15 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_a;
    }
    vlSelfRef.__PVT__sdram_sequencer_trigger = vlSelfRef.__Vdly__sdram_sequencer_trigger;
    vlSelfRef.__VdfgRegularize_h328a1436_48_2 = ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid));
    vlSelfRef.__VdfgRegularize_h328a1436_48_1 = ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_ready) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid));
    vlSelfRef.__PVT__bankmachine2_next_state = vlSelfRef.__PVT__bankmachine2_state;
    if ((4U & (IData)(vlSelfRef.__PVT__bankmachine2_state))) {
        if ((2U & (IData)(vlSelfRef.__PVT__bankmachine2_state))) {
            if ((1U & (IData)(vlSelfRef.__PVT__bankmachine2_state))) {
                if (vlSelfRef.__PVT__sdram_cmd_valid) {
                    vlSelfRef.__PVT__bankmachine2_next_state = 4U;
                } else if (vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) {
                    if (vlSelfRef.__PVT__sdram_bankmachine2_row_opened) {
                        if (vlSelfRef.__PVT__sdram_bankmachine2_row_hit) {
                            if (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_ready) 
                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_auto_precharge))) {
                                vlSelfRef.__PVT__bankmachine2_next_state = 2U;
                            }
                        } else {
                            vlSelfRef.__PVT__bankmachine2_next_state = 1U;
                        }
                    } else {
                        vlSelfRef.__PVT__bankmachine2_next_state = 3U;
                    }
                }
            } else {
                vlSelfRef.__PVT__bankmachine2_next_state = 0U;
            }
        } else if ((1U & (IData)(vlSelfRef.__PVT__bankmachine2_state))) {
            vlSelfRef.__PVT__bankmachine2_next_state = 3U;
        } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_cmd_valid)))) {
            vlSelfRef.__PVT__bankmachine2_next_state = 0U;
        }
    } else if ((2U & (IData)(vlSelfRef.__PVT__bankmachine2_state))) {
        if ((1U & (IData)(vlSelfRef.__PVT__bankmachine2_state))) {
            if (vlSelfRef.__PVT__sdram_bankmachine2_trccon_ready) {
                if (vlSelfRef.__PVT__sdram_bankmachine2_cmd_ready) {
                    vlSelfRef.__PVT__bankmachine2_next_state = 6U;
                }
            }
        } else if (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
                    & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready))) {
            vlSelfRef.__PVT__bankmachine2_next_state = 5U;
        }
    } else if ((1U & (IData)(vlSelfRef.__PVT__bankmachine2_state))) {
        if (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_twtpcon_ready) 
             & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_trascon_ready))) {
            if (vlSelfRef.__PVT__sdram_bankmachine2_cmd_ready) {
                vlSelfRef.__PVT__bankmachine2_next_state = 5U;
            }
        }
    } else if (vlSelfRef.__PVT__sdram_cmd_valid) {
        vlSelfRef.__PVT__bankmachine2_next_state = 4U;
    } else if (vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) {
        if (vlSelfRef.__PVT__sdram_bankmachine2_row_opened) {
            if (vlSelfRef.__PVT__sdram_bankmachine2_row_hit) {
                if (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_ready) 
                     & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_auto_precharge))) {
                    vlSelfRef.__PVT__bankmachine2_next_state = 2U;
                }
            } else {
                vlSelfRef.__PVT__bankmachine2_next_state = 1U;
            }
        } else {
            vlSelfRef.__PVT__bankmachine2_next_state = 3U;
        }
    }
    vlSelfRef.__PVT__bankmachine3_next_state = vlSelfRef.__PVT__bankmachine3_state;
    if ((4U & (IData)(vlSelfRef.__PVT__bankmachine3_state))) {
        if ((2U & (IData)(vlSelfRef.__PVT__bankmachine3_state))) {
            if ((1U & (IData)(vlSelfRef.__PVT__bankmachine3_state))) {
                if (vlSelfRef.__PVT__sdram_cmd_valid) {
                    vlSelfRef.__PVT__bankmachine3_next_state = 4U;
                } else if (vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) {
                    if (vlSelfRef.__PVT__sdram_bankmachine3_row_opened) {
                        if (vlSelfRef.__PVT__sdram_bankmachine3_row_hit) {
                            if (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready) 
                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_auto_precharge))) {
                                vlSelfRef.__PVT__bankmachine3_next_state = 2U;
                            }
                        } else {
                            vlSelfRef.__PVT__bankmachine3_next_state = 1U;
                        }
                    } else {
                        vlSelfRef.__PVT__bankmachine3_next_state = 3U;
                    }
                }
            } else {
                vlSelfRef.__PVT__bankmachine3_next_state = 0U;
            }
        } else if ((1U & (IData)(vlSelfRef.__PVT__bankmachine3_state))) {
            vlSelfRef.__PVT__bankmachine3_next_state = 3U;
        } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_cmd_valid)))) {
            vlSelfRef.__PVT__bankmachine3_next_state = 0U;
        }
    } else if ((2U & (IData)(vlSelfRef.__PVT__bankmachine3_state))) {
        if ((1U & (IData)(vlSelfRef.__PVT__bankmachine3_state))) {
            if (vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) {
                if (vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready) {
                    vlSelfRef.__PVT__bankmachine3_next_state = 6U;
                }
            }
        } else if (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
                    & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready))) {
            vlSelfRef.__PVT__bankmachine3_next_state = 5U;
        }
    } else if ((1U & (IData)(vlSelfRef.__PVT__bankmachine3_state))) {
        if (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_twtpcon_ready) 
             & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_trascon_ready))) {
            if (vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready) {
                vlSelfRef.__PVT__bankmachine3_next_state = 5U;
            }
        }
    } else if (vlSelfRef.__PVT__sdram_cmd_valid) {
        vlSelfRef.__PVT__bankmachine3_next_state = 4U;
    } else if (vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) {
        if (vlSelfRef.__PVT__sdram_bankmachine3_row_opened) {
            if (vlSelfRef.__PVT__sdram_bankmachine3_row_hit) {
                if (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready) 
                     & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_auto_precharge))) {
                    vlSelfRef.__PVT__bankmachine3_next_state = 2U;
                }
            } else {
                vlSelfRef.__PVT__bankmachine3_next_state = 1U;
            }
        } else {
            vlSelfRef.__PVT__bankmachine3_next_state = 3U;
        }
    }
    __Vtableidx17 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready) 
                        << 8U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we) 
                                   << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                                             << 6U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                          << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                    << 4U))) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                 << 3U) 
                                                | (IData)(vlSelfRef.__PVT__bankmachine1_state)));
    vlSelfRef.__PVT__sdram_bankmachine1_req_wdata_ready 
        = Vsim__ConstPool__TABLE_h15d4e3c2_0[__Vtableidx17];
    __Vtableidx18 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready) 
                        << 8U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_payload_we) 
                                   << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_hit) 
                                             << 6U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_opened) 
                          << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) 
                                    << 4U))) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                 << 3U) 
                                                | (IData)(vlSelfRef.__PVT__bankmachine1_state)));
    vlSelfRef.__PVT__sdram_bankmachine1_req_rdata_valid 
        = Vsim__ConstPool__TABLE_hfc5da6f3_0[__Vtableidx18];
    __Vtableidx39 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_ready) 
                        << 8U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we) 
                                   << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                                             << 6U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                          << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                    << 4U))) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                 << 3U) 
                                                | (IData)(vlSelfRef.__PVT__bankmachine2_state)));
    vlSelfRef.__PVT__sdram_bankmachine2_req_wdata_ready 
        = Vsim__ConstPool__TABLE_h15d4e3c2_0[__Vtableidx39];
    __Vtableidx40 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_ready) 
                        << 8U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_payload_we) 
                                   << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_hit) 
                                             << 6U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_opened) 
                          << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid) 
                                    << 4U))) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                 << 3U) 
                                                | (IData)(vlSelfRef.__PVT__bankmachine2_state)));
    vlSelfRef.__PVT__sdram_bankmachine2_req_rdata_valid 
        = Vsim__ConstPool__TABLE_hfc5da6f3_0[__Vtableidx40];
    if ((0U == (IData)(vlSelfRef.__PVT__sdram_steerer0))) {
        vlSelfRef.__PVT__self0 = 0U;
        vlSelfRef.__PVT__self1 = 0U;
    } else if ((1U == (IData)(vlSelfRef.__PVT__sdram_steerer0))) {
        vlSelfRef.__PVT__self0 = vlSelfRef.__PVT__rhs_self16;
        vlSelfRef.__PVT__self1 = vlSelfRef.__PVT__rhs_self15;
    } else if ((2U == (IData)(vlSelfRef.__PVT__sdram_steerer0))) {
        vlSelfRef.__PVT__self0 = vlSelfRef.__PVT__rhs_self16;
        vlSelfRef.__PVT__self1 = vlSelfRef.__PVT__rhs_self15;
    } else {
        vlSelfRef.__PVT__self0 = vlSelfRef.__PVT__sdram_cmd_payload_ba;
        vlSelfRef.__PVT__self1 = vlSelfRef.__PVT__sdram_cmd_payload_a;
    }
    vlSelfRef.__PVT__sdram_bankmachine1_trascon_valid 
        = ((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_2) 
           & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_open));
    vlSelfRef.__PVT__sdram_bankmachine2_trascon_valid 
        = ((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_1) 
           & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_open));
}

extern const VlUnpacked<CData/*2:0*/, 1024> Vsim__ConstPool__TABLE_habafd874_0;

VL_INLINE_OPT void Vsim_sim___nba_sequent__TOP__sim__29(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___nba_sequent__TOP__sim__29\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*8:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    SData/*8:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    SData/*9:0*/ __Vtableidx54;
    __Vtableidx54 = 0;
    // Body
    if ((0U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__rhs_self17 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read;
        vlSelfRef.__PVT__rhs_self18 = vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write;
    } else if ((1U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__rhs_self17 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read;
        vlSelfRef.__PVT__rhs_self18 = vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write;
    } else if ((2U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))) {
        vlSelfRef.__PVT__rhs_self17 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read;
        vlSelfRef.__PVT__rhs_self18 = vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write;
    } else {
        vlSelfRef.__PVT__rhs_self17 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read;
        vlSelfRef.__PVT__rhs_self18 = vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write;
    }
    vlSelfRef.__PVT__sdram_choose_cmd_valids = 0U;
    vlSelfRef.__PVT__sdram_choose_cmd_valids = ((0xeU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids)) 
                                                | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_read)) 
                                                      & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_write)))));
    vlSelfRef.__PVT__sdram_choose_cmd_valids = ((0xdU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid) 
                                                    & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_read)) 
                                                       & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_payload_is_write)))) 
                                                   << 1U));
    vlSelfRef.__PVT__sdram_choose_cmd_valids = ((0xbU 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_valid) 
                                                    & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_read)) 
                                                       & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_cmd_payload_is_write)))) 
                                                   << 2U));
    vlSelfRef.__PVT__sdram_choose_cmd_valids = ((7U 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_cmd_valids)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid) 
                                                    & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_read)) 
                                                       & (~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_payload_is_write)))) 
                                                   << 3U));
    __Vtableidx54 = ((((0x200U & (((~ (IData)(vlSelfRef.__PVT__sdram_write_available)) 
                                   | (0U == (IData)(vlSelfRef.__PVT__sdram_time1))) 
                                  << 9U)) | (((IData)(vlSelfRef.__PVT__sdram_read_available) 
                                              << 8U) 
                                             | ((IData)(vlSelfRef.__PVT__sdram_cmd_last) 
                                                << 7U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_twtrcon_ready) 
                          << 6U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_refresh_gnt) 
                                     & ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_refresh_gnt) 
                                        & ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_refresh_gnt) 
                                           & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_refresh_gnt)))) 
                                    << 5U))) | ((0x10U 
                                                 & (((~ (IData)(vlSelfRef.__PVT__sdram_read_available)) 
                                                     | (0U 
                                                        == (IData)(vlSelfRef.__PVT__sdram_time0))) 
                                                    << 4U)) 
                                                | (((IData)(vlSelfRef.__PVT__sdram_write_available) 
                                                    << 3U) 
                                                   | (IData)(vlSelfRef.__PVT__multiplexer_state))));
    vlSelfRef.__PVT__multiplexer_next_state = Vsim__ConstPool__TABLE_habafd874_0
        [__Vtableidx54];
    vlSelfRef.__VdfgRegularize_h328a1436_38_0 = ((IData)(vlSelfRef.__PVT__rhs_self14) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready));
    vlSelfRef.__PVT__self3 = ((0U != (IData)(vlSelfRef.__PVT__sdram_steerer0)) 
                              && ((1U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                   ? (((IData)(vlSelfRef.__PVT__rhs_self14) 
                                       & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
                                      & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_ras))
                                   : ((2U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                       ? (((IData)(vlSelfRef.__PVT__rhs_self14) 
                                           & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
                                          & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_ras))
                                       : (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                           & (IData)(vlSelfRef.__PVT__sdram_cmd_ready)) 
                                          & (IData)(vlSelfRef.__PVT__sdram_cmd_payload_ras)))));
    vlSelfRef.__PVT__self4 = ((0U != (IData)(vlSelfRef.__PVT__sdram_steerer0)) 
                              && ((1U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                   ? (((IData)(vlSelfRef.__PVT__rhs_self14) 
                                       & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
                                      & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_we))
                                   : ((2U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                       ? (((IData)(vlSelfRef.__PVT__rhs_self14) 
                                           & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
                                          & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_we))
                                       : (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                           & (IData)(vlSelfRef.__PVT__sdram_cmd_ready)) 
                                          & (IData)(vlSelfRef.__PVT__sdram_cmd_payload_we)))));
    vlSelfRef.__VdfgRegularize_h328a1436_48_3 = ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid));
    vlSelfRef.__VdfgRegularize_h328a1436_48_0 = ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid));
    vlSelfRef.__PVT__bankmachine0_next_state = vlSelfRef.__PVT__bankmachine0_state;
    if ((4U & (IData)(vlSelfRef.__PVT__bankmachine0_state))) {
        if ((2U & (IData)(vlSelfRef.__PVT__bankmachine0_state))) {
            if ((1U & (IData)(vlSelfRef.__PVT__bankmachine0_state))) {
                if (vlSelfRef.__PVT__sdram_cmd_valid) {
                    vlSelfRef.__PVT__bankmachine0_next_state = 4U;
                } else if (vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) {
                    if (vlSelfRef.__PVT__sdram_bankmachine0_row_opened) {
                        if (vlSelfRef.__PVT__sdram_bankmachine0_row_hit) {
                            if (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready) 
                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_auto_precharge))) {
                                vlSelfRef.__PVT__bankmachine0_next_state = 2U;
                            }
                        } else {
                            vlSelfRef.__PVT__bankmachine0_next_state = 1U;
                        }
                    } else {
                        vlSelfRef.__PVT__bankmachine0_next_state = 3U;
                    }
                }
            } else {
                vlSelfRef.__PVT__bankmachine0_next_state = 0U;
            }
        } else if ((1U & (IData)(vlSelfRef.__PVT__bankmachine0_state))) {
            vlSelfRef.__PVT__bankmachine0_next_state = 3U;
        } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_cmd_valid)))) {
            vlSelfRef.__PVT__bankmachine0_next_state = 0U;
        }
    } else if ((2U & (IData)(vlSelfRef.__PVT__bankmachine0_state))) {
        if ((1U & (IData)(vlSelfRef.__PVT__bankmachine0_state))) {
            if (vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready) {
                if (vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready) {
                    vlSelfRef.__PVT__bankmachine0_next_state = 6U;
                }
            }
        } else if (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
                    & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready))) {
            vlSelfRef.__PVT__bankmachine0_next_state = 5U;
        }
    } else if ((1U & (IData)(vlSelfRef.__PVT__bankmachine0_state))) {
        if (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
             & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready))) {
            if (vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready) {
                vlSelfRef.__PVT__bankmachine0_next_state = 5U;
            }
        }
    } else if (vlSelfRef.__PVT__sdram_cmd_valid) {
        vlSelfRef.__PVT__bankmachine0_next_state = 4U;
    } else if (vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) {
        if (vlSelfRef.__PVT__sdram_bankmachine0_row_opened) {
            if (vlSelfRef.__PVT__sdram_bankmachine0_row_hit) {
                if (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready) 
                     & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_auto_precharge))) {
                    vlSelfRef.__PVT__bankmachine0_next_state = 2U;
                }
            } else {
                vlSelfRef.__PVT__bankmachine0_next_state = 1U;
            }
        } else {
            vlSelfRef.__PVT__bankmachine0_next_state = 3U;
        }
    }
    vlSelfRef.__PVT__bankmachine1_next_state = vlSelfRef.__PVT__bankmachine1_state;
    if ((4U & (IData)(vlSelfRef.__PVT__bankmachine1_state))) {
        if ((2U & (IData)(vlSelfRef.__PVT__bankmachine1_state))) {
            if ((1U & (IData)(vlSelfRef.__PVT__bankmachine1_state))) {
                if (vlSelfRef.__PVT__sdram_cmd_valid) {
                    vlSelfRef.__PVT__bankmachine1_next_state = 4U;
                } else if (vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) {
                    if (vlSelfRef.__PVT__sdram_bankmachine1_row_opened) {
                        if (vlSelfRef.__PVT__sdram_bankmachine1_row_hit) {
                            if (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready) 
                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_auto_precharge))) {
                                vlSelfRef.__PVT__bankmachine1_next_state = 2U;
                            }
                        } else {
                            vlSelfRef.__PVT__bankmachine1_next_state = 1U;
                        }
                    } else {
                        vlSelfRef.__PVT__bankmachine1_next_state = 3U;
                    }
                }
            } else {
                vlSelfRef.__PVT__bankmachine1_next_state = 0U;
            }
        } else if ((1U & (IData)(vlSelfRef.__PVT__bankmachine1_state))) {
            vlSelfRef.__PVT__bankmachine1_next_state = 3U;
        } else if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_cmd_valid)))) {
            vlSelfRef.__PVT__bankmachine1_next_state = 0U;
        }
    } else if ((2U & (IData)(vlSelfRef.__PVT__bankmachine1_state))) {
        if ((1U & (IData)(vlSelfRef.__PVT__bankmachine1_state))) {
            if (vlSelfRef.__PVT__sdram_bankmachine1_trccon_ready) {
                if (vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready) {
                    vlSelfRef.__PVT__bankmachine1_next_state = 6U;
                }
            }
        } else if (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
                    & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready))) {
            vlSelfRef.__PVT__bankmachine1_next_state = 5U;
        }
    } else if ((1U & (IData)(vlSelfRef.__PVT__bankmachine1_state))) {
        if (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_twtpcon_ready) 
             & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_trascon_ready))) {
            if (vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready) {
                vlSelfRef.__PVT__bankmachine1_next_state = 5U;
            }
        }
    } else if (vlSelfRef.__PVT__sdram_cmd_valid) {
        vlSelfRef.__PVT__bankmachine1_next_state = 4U;
    } else if (vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid) {
        if (vlSelfRef.__PVT__sdram_bankmachine1_row_opened) {
            if (vlSelfRef.__PVT__sdram_bankmachine1_row_hit) {
                if (((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready) 
                     & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_auto_precharge))) {
                    vlSelfRef.__PVT__bankmachine1_next_state = 2U;
                }
            } else {
                vlSelfRef.__PVT__bankmachine1_next_state = 1U;
            }
        } else {
            vlSelfRef.__PVT__bankmachine1_next_state = 3U;
        }
    }
    __Vtableidx8 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready) 
                       << 8U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we) 
                                  << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                                            << 6U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                         << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                   << 4U))) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.__PVT__bankmachine0_state)));
    vlSelfRef.__PVT__sdram_bankmachine0_req_wdata_ready 
        = Vsim__ConstPool__TABLE_h15d4e3c2_0[__Vtableidx8];
    __Vtableidx9 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready) 
                       << 8U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_payload_we) 
                                  << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_hit) 
                                            << 6U))) 
                     | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_opened) 
                         << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid) 
                                   << 4U))) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                << 3U) 
                                               | (IData)(vlSelfRef.__PVT__bankmachine0_state)));
    vlSelfRef.__PVT__sdram_bankmachine0_req_rdata_valid 
        = Vsim__ConstPool__TABLE_hfc5da6f3_0[__Vtableidx9];
}
