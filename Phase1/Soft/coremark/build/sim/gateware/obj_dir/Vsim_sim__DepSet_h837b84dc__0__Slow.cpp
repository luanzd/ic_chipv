// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim__Syms.h"
#include "Vsim_sim.h"

extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_hc12b173c_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h586cdf94_0;
extern const VlUnpacked<CData/*0:0*/, 16> Vsim__ConstPool__TABLE_h691a0149_0;

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__0(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*3:0*/ __Vtableidx11;
    __Vtableidx11 = 0;
    CData/*3:0*/ __Vtableidx20;
    __Vtableidx20 = 0;
    CData/*3:0*/ __Vtableidx29;
    __Vtableidx29 = 0;
    CData/*2:0*/ __Vtableidx55;
    __Vtableidx55 = 0;
    CData/*2:0*/ __Vtableidx61;
    __Vtableidx61 = 0;
    // Body
    vlSelfRef.__PVT__error = 0U;
    if ((0U == vlSelfRef.__PVT__count)) {
        vlSelfRef.__PVT__error = 1U;
    }
    vlSelfRef.__PVT__uart_core_tx_fifo_wrport_adr = vlSelfRef.__PVT__uart_core_tx_fifo_produce;
    vlSelfRef.__PVT__uart_core_rx_fifo_wrport_adr = vlSelfRef.__PVT__uart_core_rx_fifo_produce;
    vlSelfRef.__PVT__sdram_bankmachine0_wrport_adr 
        = vlSelfRef.__PVT__sdram_bankmachine0_produce;
    vlSelfRef.__PVT__sdram_bankmachine1_wrport_adr 
        = vlSelfRef.__PVT__sdram_bankmachine1_produce;
    vlSelfRef.__PVT__sdram_bankmachine2_wrport_adr 
        = vlSelfRef.__PVT__sdram_bankmachine2_produce;
    vlSelfRef.__PVT__sdram_bankmachine3_wrport_adr 
        = vlSelfRef.__PVT__sdram_bankmachine3_produce;
    vlSelfRef.__PVT__interface1_dat_w_next_value_ce0 = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
        if ((2U != (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
            vlSelfRef.__PVT__interface1_dat_w_next_value_ce0 = 1U;
        }
    }
    vlSelfRef.serial_sink_ready = (0x10U != (IData)(vlSelfRef.__PVT__uart_core_rx_fifo_level0));
    vlSelfRef.__PVT__uart_core_tx_fifo_syncfifo_writable 
        = (0x10U != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0));
    vlSelfRef.__PVT__done = (0U == vlSelfRef.__PVT__count);
    vlSelfRef.__PVT__sdram_bankmachine0_syncfifo0_writable 
        = (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level));
    vlSelfRef.__PVT__sdram_bankmachine1_syncfifo1_writable 
        = (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level));
    vlSelfRef.__PVT__sdram_bankmachine2_syncfifo2_writable 
        = (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level));
    vlSelfRef.__PVT__sdram_bankmachine3_syncfifo3_writable 
        = (8U != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level));
    vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_last 
        = (3U == (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux));
    vlSelfRef.__PVT__sdram_max_time0 = (0U == (IData)(vlSelfRef.__PVT__sdram_time0));
    vlSelfRef.__PVT__sdram_max_time1 = (0U == (IData)(vlSelfRef.__PVT__sdram_time1));
    vlSelfRef.__PVT__sdram_timer_wait = (0U != (IData)(vlSelfRef.__PVT__sdram_timer_count1));
    vlSelfRef.__PVT__sdram_postponer_req_i = (0U == (IData)(vlSelfRef.__PVT__sdram_timer_count1));
    vlSelfRef.__PVT__csr_bankarray_csrbank2_ev_status_w 
        = (0U == vlSelfRef.__PVT__timer_value);
    vlSelfRef.__PVT__timer_zero_clear = 0U;
    if (((IData)(vlSelfRef.__PVT__timer_pending_wr_stb) 
         & (IData)(vlSelfRef.__PVT__timer_pending_wr_data))) {
        vlSelfRef.__PVT__timer_zero_clear = 1U;
    }
    vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata = 0U;
    vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata_valid = 0U;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__sdram_storage)))) {
        vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata = vlSelfRef.__PVT__new_banks_read_data3;
        vlSelfRef.__PVT__sdram_csr_dfi_p0_rddata_valid 
            = vlSelfRef.__PVT__new_banks_read3;
    }
    vlSelfRef.__PVT__sdram_slave_p0_rddata = 0U;
    if ((1U & (IData)(vlSelfRef.__PVT__sdram_storage))) {
        vlSelfRef.__PVT__sdram_slave_p0_rddata = vlSelfRef.__PVT__new_banks_read_data3;
    }
    __Vtableidx55 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_en0 = Vsim__ConstPool__TABLE_hc12b173c_0
        [__Vtableidx55];
    __Vtableidx61 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_en1 = Vsim__ConstPool__TABLE_h586cdf94_0
        [__Vtableidx61];
    vlSelfRef.__VdfgExtracted_hfa63b9e7__0 = (IData)(
                                                     (0U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_hfbb6e068__0 = (IData)(
                                                     (1U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h0695af9d__0 = (IData)(
                                                     (0x400U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h0693d91c__0 = (IData)(
                                                     (0x401U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h069736f0__0 = (IData)(
                                                     (0x403U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h068d4492__0 = (IData)(
                                                     (0x404U 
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
    vlSelfRef.__VdfgExtracted_hab2658e2__0 = (IData)(
                                                     (0x602U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_hab0fbbee__0 = (IData)(
                                                     (0x603U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_hab12ae05__0 = (IData)(
                                                     (0x606U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_hab12797a__0 = (IData)(
                                                     (0x607U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h0732a053__0 = (IData)(
                                                     (0x800U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h065a9148__0 = (IData)(
                                                     (0x804U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__VdfgExtracted_h070249af__0 = (IData)(
                                                     (0x805U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__PVT__rhs_self16 = ((0U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))
                                    ? 0U : ((1U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))
                                             ? 1U : 
                                            ((2U == (IData)(vlSelfRef.__PVT__sdram_choose_req_grant))
                                              ? 2U : 3U)));
    vlSelfRef.__PVT__soc_rst = 0U;
    if (vlSelfRef.__PVT__reset_wr_stb) {
        vlSelfRef.__PVT__soc_rst = (1U & (IData)(vlSelfRef.__PVT__reset_storage));
    }
    vlSelfRef.__PVT__uart_core_tx_fifo_syncfifo_re 
        = ((0U != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0)) 
           & ((~ (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_readable)) 
              | (IData)(vlSymsp->TOP.serial_source_ready)));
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
    vlSelfRef.__Vtableidx51 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) 
                                << 3U) | (IData)(vlSelfRef.__PVT__bankmachine3_state));
}

extern const VlUnpacked<CData/*0:0*/, 16> Vsim__ConstPool__TABLE_hed14e24d_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_he9b017c1_0;
extern const VlUnpacked<CData/*1:0*/, 8> Vsim__ConstPool__TABLE_h31a9adbb_0;
extern const VlUnpacked<CData/*0:0*/, 8> Vsim__ConstPool__TABLE_h810432a1_0;
extern const VlUnpacked<CData/*0:0*/, 64> Vsim__ConstPool__TABLE_h238a47f8_0;

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__1(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*5:0*/ __Vtableidx5;
    __Vtableidx5 = 0;
    CData/*3:0*/ __Vtableidx10;
    __Vtableidx10 = 0;
    CData/*2:0*/ __Vtableidx13;
    __Vtableidx13 = 0;
    CData/*3:0*/ __Vtableidx14;
    __Vtableidx14 = 0;
    CData/*3:0*/ __Vtableidx19;
    __Vtableidx19 = 0;
    CData/*2:0*/ __Vtableidx22;
    __Vtableidx22 = 0;
    CData/*3:0*/ __Vtableidx23;
    __Vtableidx23 = 0;
    CData/*3:0*/ __Vtableidx28;
    __Vtableidx28 = 0;
    CData/*2:0*/ __Vtableidx31;
    __Vtableidx31 = 0;
    CData/*3:0*/ __Vtableidx32;
    __Vtableidx32 = 0;
    CData/*3:0*/ __Vtableidx41;
    __Vtableidx41 = 0;
    CData/*3:0*/ __Vtableidx50;
    __Vtableidx50 = 0;
    CData/*2:0*/ __Vtableidx53;
    __Vtableidx53 = 0;
    CData/*2:0*/ __Vtableidx56;
    __Vtableidx56 = 0;
    CData/*2:0*/ __Vtableidx57;
    __Vtableidx57 = 0;
    CData/*2:0*/ __Vtableidx58;
    __Vtableidx58 = 0;
    CData/*2:0*/ __Vtableidx60;
    __Vtableidx60 = 0;
    // Body
    vlSelfRef.__PVT__sdram_bankmachine3_row_open = 
        Vsim__ConstPool__TABLE_h691a0149_0[vlSelfRef.__Vtableidx51];
    vlSelfRef.__PVT__uart_core_rx_clear = 0U;
    if (((IData)(vlSelfRef.__PVT__uart_core_pending_wr_stb) 
         & ((IData)(vlSelfRef.__PVT__uart_core_pending_wr_data) 
            >> 1U))) {
        vlSelfRef.__PVT__uart_core_rx_clear = 1U;
    }
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[0U] 
        = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[0U];
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[1U] 
        = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[1U];
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[2U] 
        = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[2U];
    vlSelfRef.__PVT__wishbone_bridge_rdata_converter_source_payload_data[3U] 
        = vlSelfRef.__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data[3U];
    if (vlSelfRef.__PVT__grant) {
        vlSelfRef.__PVT__rhs_self1 = vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_data;
        vlSelfRef.__PVT__rhs_self2 = ((IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_wr)
                                       ? (IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_mask)
                                       : 0xfU);
        vlSelfRef.__PVT__rhs_self0 = (0x3fffffffU & 
                                      (((5U == (IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_size))
                                         ? ((0xffffffe0U 
                                             & vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_address) 
                                            | ((IData)(vlSymsp->TOP__sim__VexRiscv.__PVT___zz_dBusWishbone_ADR) 
                                               << 2U))
                                         : (0xfffffffcU 
                                            & vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_address)) 
                                       >> 2U));
    } else {
        vlSelfRef.__PVT__rhs_self1 = 0U;
        vlSelfRef.__PVT__rhs_self2 = 0xfU;
        vlSelfRef.__PVT__rhs_self0 = (0x3fffffffU & 
                                      ((0x3ffffff8U 
                                        & (vlSymsp->TOP__sim__VexRiscv.__PVT__IBusCachedPlugin_cache__DOT__lineLoader_address 
                                           >> 2U)) 
                                       | (IData)(vlSymsp->TOP__sim__VexRiscv.__PVT___zz_iBusWishbone_ADR)));
    }
    vlSelfRef.__PVT__wishbone_bridge_cmd_ready = 0U;
    if ((1U & (~ (IData)(vlSelfRef.__PVT__litedramnativeportconverter_state)))) {
        vlSelfRef.__PVT__wishbone_bridge_cmd_ready = 1U;
    }
    vlSelfRef.__PVT__port_cmd_payload_we = 0U;
    vlSelfRef.__VdfgExtracted_h82e34e07__0 = (((IData)(vlSelfRef.__PVT__uart_core_rx_fifo_readable) 
                                               << 1U) 
                                              | (0x10U 
                                                 != (IData)(vlSelfRef.__PVT__uart_core_tx_fifo_level0)));
    vlSelfRef.__PVT__csr_bankarray_sram_bus_dat_r = 0U;
    if (vlSelfRef.__PVT__csr_bankarray_sel_r) {
        vlSelfRef.__PVT__csr_bankarray_sram_bus_dat_r 
            = vlSelfRef.__PVT__mem_dat0;
    }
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
    __Vtableidx41 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_trccon_ready) 
                      << 3U) | (IData)(vlSelfRef.__PVT__bankmachine3_state));
    vlSelfRef.__PVT__sdram_bankmachine3_row_col_n_addr_sel 
        = Vsim__ConstPool__TABLE_h691a0149_0[__Vtableidx41];
    vlSelfRef.__PVT__interface0_ack = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
        if ((2U == (IData)(vlSelfRef.__PVT__wishbone2csr_state))) {
            vlSelfRef.__PVT__interface0_ack = 1U;
        }
    }
    vlSelfRef.__PVT__port_cmd_valid = 0U;
    __Vtableidx13 = vlSelfRef.__PVT__bankmachine0_state;
    vlSelfRef.__PVT__sdram_bankmachine0_row_close = 
        Vsim__ConstPool__TABLE_he9b017c1_0[__Vtableidx13];
    __Vtableidx22 = vlSelfRef.__PVT__bankmachine1_state;
    vlSelfRef.__PVT__sdram_bankmachine1_row_close = 
        Vsim__ConstPool__TABLE_he9b017c1_0[__Vtableidx22];
    __Vtableidx31 = vlSelfRef.__PVT__bankmachine2_state;
    vlSelfRef.__PVT__sdram_bankmachine2_row_close = 
        Vsim__ConstPool__TABLE_he9b017c1_0[__Vtableidx31];
    __Vtableidx53 = vlSelfRef.__PVT__bankmachine3_state;
    vlSelfRef.__PVT__sdram_bankmachine3_row_close = 
        Vsim__ConstPool__TABLE_he9b017c1_0[__Vtableidx53];
    __Vtableidx60 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_steerer0 = Vsim__ConstPool__TABLE_h31a9adbb_0
        [__Vtableidx60];
    vlSelfRef.__PVT__rhs_self5 = ((IData)(vlSelfRef.__PVT__grant) 
                                  && (IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rData_wr));
    __Vtableidx58 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_cmd_ready = Vsim__ConstPool__TABLE_h810432a1_0
        [__Vtableidx58];
    vlSelfRef.__PVT__sdram_interface_bank1_lock = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level)) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid));
    vlSelfRef.__PVT__sdram_interface_bank0_lock = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level)) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid));
    vlSelfRef.__PVT__wishbone_bridge_wdata_ready = 
        ((3U == (IData)(vlSelfRef.__PVT__wishbone_bridge_wdata_converter_converter_mux)) 
         & (IData)(vlSelfRef.__PVT__new_master_wdata_ready));
    vlSelfRef.__PVT__port_cmd_payload_addr = 0U;
    if (vlSelfRef.__PVT__litedramnativeportconverter_state) {
        vlSelfRef.__PVT__port_cmd_payload_we = vlSelfRef.__PVT__wishbone_bridge_cmd_we;
        vlSelfRef.__PVT__port_cmd_valid = 1U;
        vlSelfRef.__PVT__port_cmd_payload_addr = (0xffffffU 
                                                  & (VL_SHIFTL_III(24,24,32, vlSelfRef.__PVT__wishbone_bridge_cmd_addr, 2U) 
                                                     + (IData)(vlSelfRef.__PVT__wishbone_bridge_cmd_count)));
    }
    vlSelfRef.__PVT__interface_we = 0U;
    vlSelfRef.__PVT__sdram_interface_bank2_lock = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level)) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid));
    vlSelfRef.__PVT__sdram_interface_bank3_lock = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level)) 
                                                   | (IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid));
    vlSelfRef.__PVT__data_port_dat_r[0U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelfRef.__PVT__data_mem_grain7_dat0) 
                                                                        << 0x18U) 
                                                                       | ((IData)(vlSelfRef.__PVT__data_mem_grain6_dat0) 
                                                                          << 0x10U)) 
                                                                      | (((IData)(vlSelfRef.__PVT__data_mem_grain5_dat0) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.__PVT__data_mem_grain4_dat0))))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelfRef.__PVT__data_mem_grain3_dat0) 
                                                                         << 0x18U) 
                                                                        | ((IData)(vlSelfRef.__PVT__data_mem_grain2_dat0) 
                                                                           << 0x10U)) 
                                                                       | (((IData)(vlSelfRef.__PVT__data_mem_grain1_dat0) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelfRef.__PVT__data_mem_grain0_dat0)))))));
    vlSelfRef.__PVT__data_port_dat_r[1U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelfRef.__PVT__data_mem_grain7_dat0) 
                                                                         << 0x18U) 
                                                                        | ((IData)(vlSelfRef.__PVT__data_mem_grain6_dat0) 
                                                                           << 0x10U)) 
                                                                       | (((IData)(vlSelfRef.__PVT__data_mem_grain5_dat0) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelfRef.__PVT__data_mem_grain4_dat0))))) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelfRef.__PVT__data_mem_grain3_dat0) 
                                                                          << 0x18U) 
                                                                         | ((IData)(vlSelfRef.__PVT__data_mem_grain2_dat0) 
                                                                            << 0x10U)) 
                                                                        | (((IData)(vlSelfRef.__PVT__data_mem_grain1_dat0) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelfRef.__PVT__data_mem_grain0_dat0)))))) 
                                                    >> 0x20U));
    vlSelfRef.__PVT__data_port_dat_r[2U] = (IData)(
                                                   (((QData)((IData)(
                                                                     ((((IData)(vlSelfRef.__PVT__data_mem_grain15_dat0) 
                                                                        << 0x18U) 
                                                                       | ((IData)(vlSelfRef.__PVT__data_mem_grain14_dat0) 
                                                                          << 0x10U)) 
                                                                      | (((IData)(vlSelfRef.__PVT__data_mem_grain13_dat0) 
                                                                          << 8U) 
                                                                         | (IData)(vlSelfRef.__PVT__data_mem_grain12_dat0))))) 
                                                     << 0x20U) 
                                                    | (QData)((IData)(
                                                                      ((((IData)(vlSelfRef.__PVT__data_mem_grain11_dat0) 
                                                                         << 0x18U) 
                                                                        | ((IData)(vlSelfRef.__PVT__data_mem_grain10_dat0) 
                                                                           << 0x10U)) 
                                                                       | (((IData)(vlSelfRef.__PVT__data_mem_grain9_dat0) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelfRef.__PVT__data_mem_grain8_dat0)))))));
    vlSelfRef.__PVT__data_port_dat_r[3U] = (IData)(
                                                   ((((QData)((IData)(
                                                                      ((((IData)(vlSelfRef.__PVT__data_mem_grain15_dat0) 
                                                                         << 0x18U) 
                                                                        | ((IData)(vlSelfRef.__PVT__data_mem_grain14_dat0) 
                                                                           << 0x10U)) 
                                                                       | (((IData)(vlSelfRef.__PVT__data_mem_grain13_dat0) 
                                                                           << 8U) 
                                                                          | (IData)(vlSelfRef.__PVT__data_mem_grain12_dat0))))) 
                                                      << 0x20U) 
                                                     | (QData)((IData)(
                                                                       ((((IData)(vlSelfRef.__PVT__data_mem_grain11_dat0) 
                                                                          << 0x18U) 
                                                                         | ((IData)(vlSelfRef.__PVT__data_mem_grain10_dat0) 
                                                                            << 0x10U)) 
                                                                        | (((IData)(vlSelfRef.__PVT__data_mem_grain9_dat0) 
                                                                            << 8U) 
                                                                           | (IData)(vlSelfRef.__PVT__data_mem_grain8_dat0)))))) 
                                                    >> 0x20U));
    vlSelfRef.__PVT__interface_cyc = 0U;
    vlSelfRef.__PVT__interface_stb = 0U;
    if ((1U != (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
        if ((2U == (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
            vlSelfRef.__PVT__interface_we = 1U;
            vlSelfRef.__PVT__interface_cyc = 1U;
            vlSelfRef.__PVT__interface_stb = 1U;
        } else if ((3U == (IData)(vlSelfRef.__PVT__fullmemorywe_state))) {
            vlSelfRef.__PVT__interface_we = 0U;
            vlSelfRef.__PVT__interface_cyc = 1U;
            vlSelfRef.__PVT__interface_stb = 1U;
        }
    }
    if ((1U & (IData)(vlSelfRef.__PVT__sdram_storage))) {
        vlSelfRef.__PVT__sdram_master_p0_address = vlSelfRef.__PVT__sdram_dfi_p0_address;
        vlSelfRef.__PVT__sdram_master_p0_bank = vlSelfRef.__PVT__sdram_dfi_p0_bank;
    } else {
        vlSelfRef.__PVT__sdram_master_p0_address = vlSelfRef.__PVT__sdram_address_storage;
        vlSelfRef.__PVT__sdram_master_p0_bank = vlSelfRef.__PVT__sdram_baddress_storage;
    }
    vlSelfRef.__VdfgExtracted_h068ca3f8__0 = (IData)(
                                                     (0x402U 
                                                      == (IData)(vlSelfRef.__PVT__interface1_adr)));
    vlSelfRef.__PVT__sdram_choose_req_want_activates 
        = vlSelfRef.__PVT__sdram_trrdcon_ready;
    __Vtableidx56 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_choose_req_want_reads = 
        Vsim__ConstPool__TABLE_hc12b173c_0[__Vtableidx56];
    __Vtableidx57 = vlSelfRef.__PVT__multiplexer_state;
    vlSelfRef.__PVT__sdram_choose_req_want_writes = 
        Vsim__ConstPool__TABLE_h586cdf94_0[__Vtableidx57];
    __Vtableidx5 = (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trascon_ready) 
                     << 5U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_twtpcon_ready) 
                                << 4U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine0_trccon_ready) 
                                           << 3U) | (IData)(vlSelfRef.__PVT__bankmachine0_state))));
    vlSelfRef.__PVT__sdram_bankmachine0_cmd_payload_is_cmd 
        = Vsim__ConstPool__TABLE_h238a47f8_0[__Vtableidx5];
}

extern const VlUnpacked<CData/*1:0*/, 64> Vsim__ConstPool__TABLE_hb09131b2_0;

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__10(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__10\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VdfgRegularize_h328a1436_22_4;
    __VdfgRegularize_h328a1436_22_4 = 0;
    CData/*5:0*/ __Vtableidx62;
    __Vtableidx62 = 0;
    // Body
    if (vlSelfRef.__PVT__grant) {
        vlSelfRef.__PVT__rhs_self4 = vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rValid;
        vlSelfRef.__PVT__rhs_self3 = vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rValid;
    } else {
        vlSelfRef.__PVT__rhs_self4 = vlSymsp->TOP__sim__VexRiscv.__PVT__iBusWishbone_STB;
        vlSelfRef.__PVT__rhs_self3 = vlSymsp->TOP__sim__VexRiscv.__PVT__iBusWishbone_CYC;
    }
    vlSelfRef.__PVT__request = (((IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__toplevel_dataCache_1_io_mem_cmd_s2mPipe_rValid) 
                                 << 1U) | (IData)(vlSymsp->TOP__sim__VexRiscv.__PVT__iBusWishbone_CYC));
    vlSelfRef.__PVT__ram_bus_ram_bus_cyc = ((IData)(vlSelfRef.__PVT__rhs_self3) 
                                            & ((IData)(vlSelfRef.__PVT__slave_sel) 
                                               >> 1U));
    vlSelfRef.__PVT__wb_sdram_cyc = ((IData)(vlSelfRef.__PVT__rhs_self3) 
                                     & ((IData)(vlSelfRef.__PVT__slave_sel) 
                                        >> 2U));
    vlSelfRef.__VdfgExtracted_h21ee91e4__0 = ((IData)(vlSelfRef.__PVT__rhs_self3) 
                                              & (((IData)(vlSelfRef.__PVT__slave_sel) 
                                                  >> 3U) 
                                                 & (IData)(vlSelfRef.__PVT__rhs_self4)));
    __VdfgRegularize_h328a1436_22_4 = ((IData)(vlSelfRef.__PVT__ram_bus_ram_bus_cyc) 
                                       & ((IData)(vlSelfRef.__PVT__rhs_self4) 
                                          & (IData)(vlSelfRef.__PVT__rhs_self5)));
    vlSelfRef.__PVT__data_port_we = 0U;
    if (vlSelfRef.__PVT__write_from_slave) {
        vlSelfRef.__PVT__data_port_we = 0xffffU;
    } else if (((((IData)(vlSelfRef.__PVT__wb_sdram_cyc) 
                  & (IData)(vlSelfRef.__PVT__rhs_self4)) 
                 & (IData)(vlSelfRef.__PVT__rhs_self5)) 
                & (IData)(vlSelfRef.__PVT__wb_sdram_ack))) {
        vlSelfRef.__PVT__data_port_we = (((((- (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.__PVT__rhs_self0)))) 
                                            & (IData)(vlSelfRef.__PVT__rhs_self2)) 
                                           << 0xcU) 
                                          | (((- (IData)(
                                                         (2U 
                                                          == 
                                                          (3U 
                                                           & vlSelfRef.__PVT__rhs_self0)))) 
                                              & (IData)(vlSelfRef.__PVT__rhs_self2)) 
                                             << 8U)) 
                                         | ((((- (IData)(
                                                         (1U 
                                                          == 
                                                          (3U 
                                                           & vlSelfRef.__PVT__rhs_self0)))) 
                                              & (IData)(vlSelfRef.__PVT__rhs_self2)) 
                                             << 4U) 
                                            | ((- (IData)(
                                                          (0U 
                                                           == 
                                                           (3U 
                                                            & vlSelfRef.__PVT__rhs_self0)))) 
                                               & (IData)(vlSelfRef.__PVT__rhs_self2))));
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
    vlSelfRef.__PVT__ram_we = ((0xfffffff8U & (((IData)(__VdfgRegularize_h328a1436_22_4) 
                                                << 3U) 
                                               & (IData)(vlSelfRef.__PVT__rhs_self2))) 
                               | ((0xfffffffcU & (((IData)(__VdfgRegularize_h328a1436_22_4) 
                                                   << 2U) 
                                                  & (IData)(vlSelfRef.__PVT__rhs_self2))) 
                                  | (3U & ((- (IData)((IData)(__VdfgRegularize_h328a1436_22_4))) 
                                           & (IData)(vlSelfRef.__PVT__rhs_self2)))));
}
