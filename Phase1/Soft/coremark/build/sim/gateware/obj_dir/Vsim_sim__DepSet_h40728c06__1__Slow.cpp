// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vsim.h for the primary calling header

#include "Vsim__pch.h"
#include "Vsim_sim.h"

extern const VlUnpacked<CData/*0:0*/, 256> Vsim__ConstPool__TABLE_hdcb1b2b4_0;

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__7(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__7\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __PVT__bank_write2;
    __PVT__bank_write2 = 0;
    CData/*0:0*/ __PVT__bank_write3;
    __PVT__bank_write3 = 0;
    SData/*8:0*/ __PVT__bankmodel1_read_col;
    __PVT__bankmodel1_read_col = 0;
    CData/*7:0*/ __Vtableidx59;
    __Vtableidx59 = 0;
    // Body
    vlSelfRef.__PVT__bankmodel2_precharge = 0U;
    vlSelfRef.__PVT__bankmodel3_precharge = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_precharge) {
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
    vlSelfRef.__PVT__bank_write0 = 0U;
    vlSelfRef.__PVT__bank_write_col0 = 0U;
    vlSelfRef.__PVT__bank_write1 = 0U;
    vlSelfRef.__PVT__bank_write_col1 = 0U;
    __PVT__bank_write2 = 0U;
    vlSelfRef.__PVT__bank_write_col2 = 0U;
    __PVT__bank_write3 = 0U;
    vlSelfRef.__PVT__bank_write_col3 = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_write) {
        vlSelfRef.__PVT__bank_write0 = (0U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bank_write_col0 = (0x1ffU 
                                            & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bank_write1 = (1U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bank_write_col1 = (0x1ffU 
                                            & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        __PVT__bank_write2 = (2U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bank_write_col2 = (0x1ffU 
                                            & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        __PVT__bank_write3 = (3U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bank_write_col3 = (0x1ffU 
                                            & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
    }
    vlSelfRef.__PVT__bankmodel0_read_col = 0U;
    __PVT__bankmodel1_read_col = 0U;
    vlSelfRef.__PVT__bankmodel2_read_col = 0U;
    vlSelfRef.__PVT__bankmodel3_read_col = 0U;
    vlSelfRef.__PVT__bankmodel0_read = 0U;
    vlSelfRef.__PVT__bankmodel1_read = 0U;
    vlSelfRef.__PVT__bankmodel2_read = 0U;
    vlSelfRef.__PVT__bankmodel3_read = 0U;
    if (vlSelfRef.__PVT__dfiphasemodel_read) {
        vlSelfRef.__PVT__bankmodel0_read_col = (0x1ffU 
                                                & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        __PVT__bankmodel1_read_col = (0x1ffU & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bankmodel2_read_col = (0x1ffU 
                                                & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bankmodel3_read_col = (0x1ffU 
                                                & (IData)(vlSelfRef.__PVT__sdram_master_p0_address));
        vlSelfRef.__PVT__bankmodel0_read = (0U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bankmodel1_read = (1U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bankmodel2_read = (2U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
        vlSelfRef.__PVT__bankmodel3_read = (3U == (IData)(vlSelfRef.__PVT__sdram_master_p0_bank));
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
    vlSelfRef.__PVT__bankmodel0_write_port_we = 0U;
    vlSelfRef.__PVT__bankmodel0_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel1_write_port_we = 0U;
    vlSelfRef.__PVT__bankmodel1_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel2_write_port_we = 0U;
    vlSelfRef.__PVT__bankmodel2_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel3_write_port_we = 0U;
    vlSelfRef.__PVT__bankmodel3_write_port_adr = 0U;
    vlSelfRef.__PVT__bankmodel0_read_port_adr = 0U;
    if (vlSelfRef.__PVT__bankmodel0_active) {
        vlSelfRef.__PVT__bankmodel0_write_port_we = 
            (0xfU & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_wrdata_mask)) 
                     & (- (IData)((IData)(vlSelfRef.__PVT__bank_write0)))));
        vlSelfRef.__PVT__bankmodel0_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel0_row), 9U) 
                            | (IData)(vlSelfRef.__PVT__bank_write_col0)));
        if (vlSelfRef.__PVT__bankmodel0_read) {
            vlSelfRef.__PVT__bankmodel0_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel0_row), 9U) 
                                | (IData)(vlSelfRef.__PVT__bankmodel0_read_col)));
        }
    }
    vlSelfRef.__PVT__bankmodel1_read_port_adr = 0U;
    if (vlSelfRef.__PVT__bankmodel1_active) {
        vlSelfRef.__PVT__bankmodel1_write_port_we = 
            (0xfU & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_wrdata_mask)) 
                     & (- (IData)((IData)(vlSelfRef.__PVT__bank_write1)))));
        vlSelfRef.__PVT__bankmodel1_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel1_row), 9U) 
                            | (IData)(vlSelfRef.__PVT__bank_write_col1)));
        if (vlSelfRef.__PVT__bankmodel1_read) {
            vlSelfRef.__PVT__bankmodel1_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel1_row), 9U) 
                                | (IData)(__PVT__bankmodel1_read_col)));
        }
    }
    vlSelfRef.__PVT__bankmodel2_read_port_adr = 0U;
    if (vlSelfRef.__PVT__bankmodel2_active) {
        vlSelfRef.__PVT__bankmodel2_write_port_we = 
            (0xfU & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_wrdata_mask)) 
                     & (- (IData)((IData)(__PVT__bank_write2)))));
        vlSelfRef.__PVT__bankmodel2_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel2_row), 9U) 
                            | (IData)(vlSelfRef.__PVT__bank_write_col2)));
        if (vlSelfRef.__PVT__bankmodel2_read) {
            vlSelfRef.__PVT__bankmodel2_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel2_row), 9U) 
                                | (IData)(vlSelfRef.__PVT__bankmodel2_read_col)));
        }
    }
    vlSelfRef.__PVT__bankmodel3_read_port_adr = 0U;
    if (vlSelfRef.__PVT__bankmodel3_active) {
        vlSelfRef.__PVT__bankmodel3_write_port_we = 
            (0xfU & ((~ (IData)(vlSelfRef.__PVT__sdram_master_p0_wrdata_mask)) 
                     & (- (IData)((IData)(__PVT__bank_write3)))));
        vlSelfRef.__PVT__bankmodel3_write_port_adr 
            = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel3_row), 9U) 
                            | (IData)(vlSelfRef.__PVT__bank_write_col3)));
        if (vlSelfRef.__PVT__bankmodel3_read) {
            vlSelfRef.__PVT__bankmodel3_read_port_adr 
                = (0x3fffffU & (VL_SHIFTL_III(22,22,32, (IData)(vlSelfRef.__PVT__bankmodel3_row), 9U) 
                                | (IData)(vlSelfRef.__PVT__bankmodel3_read_col)));
        }
    }
    vlSelfRef.__VdfgRegularize_h328a1436_38_0 = ((IData)(vlSelfRef.__PVT__rhs_self14) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready));
    vlSelfRef.__PVT__self2 = ((0U != (IData)(vlSelfRef.__PVT__sdram_steerer0)) 
                              && ((1U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                   ? (((IData)(vlSelfRef.__PVT__rhs_self14) 
                                       & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
                                      & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas))
                                   : ((2U == (IData)(vlSelfRef.__PVT__sdram_steerer0))
                                       ? (((IData)(vlSelfRef.__PVT__rhs_self14) 
                                           & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_ready)) 
                                          & (IData)(vlSelfRef.__PVT__sdram_choose_req_cmd_payload_cas))
                                       : (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                           & (IData)(vlSelfRef.__PVT__sdram_cmd_ready)) 
                                          & (IData)(vlSelfRef.__PVT__sdram_cmd_payload_cas)))));
}

extern const VlUnpacked<CData/*0:0*/, 512> Vsim__ConstPool__TABLE_h15d4e3c2_0;
extern const VlUnpacked<CData/*0:0*/, 512> Vsim__ConstPool__TABLE_hfc5da6f3_0;

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__8(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__8\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*8:0*/ __Vtableidx8;
    __Vtableidx8 = 0;
    SData/*8:0*/ __Vtableidx9;
    __Vtableidx9 = 0;
    SData/*8:0*/ __Vtableidx17;
    __Vtableidx17 = 0;
    SData/*8:0*/ __Vtableidx18;
    __Vtableidx18 = 0;
    // Body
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
    vlSelfRef.__PVT__bankmodel0_read_data = 0U;
    if (vlSelfRef.__PVT__bankmodel0_active) {
        if (vlSelfRef.__PVT__bankmodel0_read) {
            vlSelfRef.__PVT__bankmodel0_read_data = 
                vlSelfRef.__PVT__mem_1[vlSelfRef.__PVT__bankmodel0_read_port_adr];
        }
    }
    vlSelfRef.__PVT__bankmodel1_read_data = 0U;
    if (vlSelfRef.__PVT__bankmodel1_active) {
        if (vlSelfRef.__PVT__bankmodel1_read) {
            vlSelfRef.__PVT__bankmodel1_read_data = 
                vlSelfRef.__PVT__mem_2[vlSelfRef.__PVT__bankmodel1_read_port_adr];
        }
    }
    vlSelfRef.__PVT__bankmodel2_read_data = 0U;
    if (vlSelfRef.__PVT__bankmodel2_active) {
        if (vlSelfRef.__PVT__bankmodel2_read) {
            vlSelfRef.__PVT__bankmodel2_read_data = 
                vlSelfRef.__PVT__mem_3[vlSelfRef.__PVT__bankmodel2_read_port_adr];
        }
    }
    vlSelfRef.__PVT__bankmodel3_read_data = 0U;
    if (vlSelfRef.__PVT__bankmodel3_active) {
        if (vlSelfRef.__PVT__bankmodel3_read) {
            vlSelfRef.__PVT__bankmodel3_read_data = 
                vlSelfRef.__PVT__mem_4[vlSelfRef.__PVT__bankmodel3_read_port_adr];
        }
    }
    vlSelfRef.__VdfgRegularize_h328a1436_48_3 = ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_ready) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_cmd_valid));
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
    vlSelfRef.__VdfgRegularize_h328a1436_48_2 = ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_ready) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_cmd_valid));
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
}

VL_ATTR_COLD void Vsim_sim___stl_sequent__TOP__sim__9(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___stl_sequent__TOP__sim__9\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    SData/*8:0*/ __Vtableidx39;
    __Vtableidx39 = 0;
    SData/*8:0*/ __Vtableidx40;
    __Vtableidx40 = 0;
    SData/*8:0*/ __Vtableidx48;
    __Vtableidx48 = 0;
    SData/*8:0*/ __Vtableidx49;
    __Vtableidx49 = 0;
    // Body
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
    vlSelfRef.__VdfgRegularize_h328a1436_48_0 = ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready) 
                                                 & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_valid));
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
    __Vtableidx48 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready) 
                        << 8U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we) 
                                   << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                                             << 6U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                          << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                    << 4U))) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                 << 3U) 
                                                | (IData)(vlSelfRef.__PVT__bankmachine3_state)));
    vlSelfRef.__PVT__sdram_bankmachine3_req_wdata_ready 
        = Vsim__ConstPool__TABLE_h15d4e3c2_0[__Vtableidx48];
    __Vtableidx49 = (((((IData)(vlSelfRef.__PVT__sdram_bankmachine3_cmd_ready) 
                        << 8U) | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_payload_we) 
                                   << 7U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_hit) 
                                             << 6U))) 
                      | (((IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_opened) 
                          << 5U) | ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid) 
                                    << 4U))) | (((IData)(vlSelfRef.__PVT__sdram_cmd_valid) 
                                                 << 3U) 
                                                | (IData)(vlSelfRef.__PVT__bankmachine3_state)));
    vlSelfRef.__PVT__sdram_bankmachine3_req_rdata_valid 
        = Vsim__ConstPool__TABLE_hfc5da6f3_0[__Vtableidx49];
    vlSelfRef.__PVT__sdram_bankmachine0_trascon_valid 
        = ((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_3) 
           & (IData)(vlSelfRef.__PVT__sdram_bankmachine0_row_open));
    vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.__PVT__sdram_bankmachine0_req_rdata_valid) 
           | (IData)(vlSelfRef.__PVT__sdram_bankmachine0_req_wdata_ready));
    vlSelfRef.__PVT__sdram_bankmachine1_trascon_valid 
        = ((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_2) 
           & (IData)(vlSelfRef.__PVT__sdram_bankmachine1_row_open));
    vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.__PVT__sdram_bankmachine1_req_rdata_valid) 
           | (IData)(vlSelfRef.__PVT__sdram_bankmachine1_req_wdata_ready));
    vlSelfRef.__PVT__sdram_bankmachine2_trascon_valid 
        = ((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_1) 
           & (IData)(vlSelfRef.__PVT__sdram_bankmachine2_row_open));
    vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.__PVT__sdram_bankmachine2_req_rdata_valid) 
           | (IData)(vlSelfRef.__PVT__sdram_bankmachine2_req_wdata_ready));
    vlSelfRef.__PVT__sdram_bankmachine3_trascon_valid 
        = ((IData)(vlSelfRef.__VdfgRegularize_h328a1436_48_0) 
           & (IData)(vlSelfRef.__PVT__sdram_bankmachine3_row_open));
    vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_ready 
        = ((IData)(vlSelfRef.__PVT__sdram_bankmachine3_req_rdata_valid) 
           | (IData)(vlSelfRef.__PVT__sdram_bankmachine3_req_wdata_ready));
    vlSelfRef.__PVT__sdram_bankmachine0_do_read = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine0_level)) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_valid)) 
                                                      | (IData)(vlSelfRef.__PVT__sdram_bankmachine0_pipe_valid_source_ready)));
    vlSelfRef.__PVT__sdram_bankmachine1_do_read = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine1_level)) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_valid)) 
                                                      | (IData)(vlSelfRef.__PVT__sdram_bankmachine1_pipe_valid_source_ready)));
    vlSelfRef.__PVT__sdram_bankmachine2_do_read = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine2_level)) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_valid)) 
                                                      | (IData)(vlSelfRef.__PVT__sdram_bankmachine2_pipe_valid_source_ready)));
    vlSelfRef.__PVT__sdram_bankmachine3_do_read = (
                                                   (0U 
                                                    != (IData)(vlSelfRef.__PVT__sdram_bankmachine3_level)) 
                                                   & ((~ (IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_valid)) 
                                                      | (IData)(vlSelfRef.__PVT__sdram_bankmachine3_pipe_valid_source_ready)));
}

VL_ATTR_COLD void Vsim_sim___ctor_var_reset_0(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___ctor_var_reset_0\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->serial_sink_data = VL_RAND_RESET_I(8);
    vlSelf->serial_sink_ready = VL_RAND_RESET_I(1);
    vlSelf->serial_sink_valid = VL_RAND_RESET_I(1);
    vlSelf->serial_source_data = VL_RAND_RESET_I(8);
    vlSelf->serial_source_ready = VL_RAND_RESET_I(1);
    vlSelf->serial_source_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sim_trace = VL_RAND_RESET_I(1);
    vlSelf->sys_clk = VL_RAND_RESET_I(1);
    vlSelf->__PVT__adr_offset_r = VL_RAND_RESET_I(2);
    vlSelf->__PVT__bank_write0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bank_write1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bank_write_col0 = VL_RAND_RESET_I(9);
    vlSelf->__PVT__bank_write_col1 = VL_RAND_RESET_I(9);
    vlSelf->__PVT__bank_write_col2 = VL_RAND_RESET_I(9);
    vlSelf->__PVT__bank_write_col3 = VL_RAND_RESET_I(9);
    vlSelf->__PVT__bankmachine0_next_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__bankmachine0_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__bankmachine1_next_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__bankmachine1_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__bankmachine2_next_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__bankmachine2_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__bankmachine3_next_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__bankmachine3_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__bankmodel0_activate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel0_activate_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__bankmodel0_active = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel0_precharge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel0_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel0_read_col = VL_RAND_RESET_I(9);
    vlSelf->__PVT__bankmodel0_read_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__bankmodel0_read_port_adr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__bankmodel0_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__bankmodel0_write_port_adr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__bankmodel0_write_port_dat_w = VL_RAND_RESET_I(32);
    vlSelf->__PVT__bankmodel0_write_port_we = VL_RAND_RESET_I(4);
    vlSelf->__PVT__bankmodel1_activate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel1_activate_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__bankmodel1_active = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel1_precharge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel1_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel1_read_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__bankmodel1_read_port_adr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__bankmodel1_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__bankmodel1_write_port_adr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__bankmodel1_write_port_dat_w = VL_RAND_RESET_I(32);
    vlSelf->__PVT__bankmodel1_write_port_we = VL_RAND_RESET_I(4);
    vlSelf->__PVT__bankmodel2_activate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel2_activate_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__bankmodel2_active = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel2_precharge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel2_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel2_read_col = VL_RAND_RESET_I(9);
    vlSelf->__PVT__bankmodel2_read_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__bankmodel2_read_port_adr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__bankmodel2_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__bankmodel2_write_port_adr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__bankmodel2_write_port_dat_w = VL_RAND_RESET_I(32);
    vlSelf->__PVT__bankmodel2_write_port_we = VL_RAND_RESET_I(4);
    vlSelf->__PVT__bankmodel3_activate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel3_activate_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__bankmodel3_active = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel3_precharge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel3_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__bankmodel3_read_col = VL_RAND_RESET_I(9);
    vlSelf->__PVT__bankmodel3_read_data = VL_RAND_RESET_I(32);
    vlSelf->__PVT__bankmodel3_read_port_adr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__bankmodel3_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__bankmodel3_write_port_adr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__bankmodel3_write_port_dat_w = VL_RAND_RESET_I(32);
    vlSelf->__PVT__bankmodel3_write_port_we = VL_RAND_RESET_I(4);
    vlSelf->__PVT__bus_errors = VL_RAND_RESET_I(32);
    vlSelf->__PVT__count = VL_RAND_RESET_I(20);
    vlSelf->__PVT__csr_bankarray_csrbank0_reset_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank0_scratch_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank1_dfii_control_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank1_dfii_pi0_address_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank1_dfii_pi0_baddress_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank1_dfii_pi0_command_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank1_dfii_pi0_wrdata_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank2_en_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank2_ev_enable_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank2_ev_pending_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank2_ev_status_w = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank2_load_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank2_reload_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank2_update_value_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank3_ev_enable_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_csrbank3_ev_pending_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_interface0_bank_bus_dat_r = VL_RAND_RESET_I(32);
    vlSelf->__PVT__csr_bankarray_interface1_bank_bus_dat_r = VL_RAND_RESET_I(32);
    vlSelf->__PVT__csr_bankarray_interface2_bank_bus_dat_r = VL_RAND_RESET_I(32);
    vlSelf->__PVT__csr_bankarray_interface3_bank_bus_dat_r = VL_RAND_RESET_I(32);
    vlSelf->__PVT__csr_bankarray_sel_r = VL_RAND_RESET_I(1);
    vlSelf->__PVT__csr_bankarray_sram_bus_dat_r = VL_RAND_RESET_I(32);
    VL_RAND_RESET_W(128, vlSelf->__PVT__data_port_dat_r);
    VL_RAND_RESET_W(128, vlSelf->__PVT__data_port_dat_w);
    vlSelf->__PVT__data_port_we = VL_RAND_RESET_I(16);
    vlSelf->__PVT__dbus_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dfiphasemodel_activate = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dfiphasemodel_precharge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dfiphasemodel_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__dfiphasemodel_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__done = VL_RAND_RESET_I(1);
    vlSelf->__PVT__error = VL_RAND_RESET_I(1);
    vlSelf->__PVT__fsm_next_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__fsm_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__fullmemorywe_next_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__fullmemorywe_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__grant = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ibus_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__int_rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__interface0_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__interface0_dat_r = VL_RAND_RESET_I(32);
    vlSelf->__PVT__interface1_adr = VL_RAND_RESET_I(14);
    vlSelf->__PVT__interface1_adr_next_value1 = VL_RAND_RESET_I(14);
    vlSelf->__PVT__interface1_adr_next_value_ce1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__interface1_dat_w = VL_RAND_RESET_I(32);
    vlSelf->__PVT__interface1_dat_w_next_value0 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__interface1_dat_w_next_value_ce0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__interface1_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__interface1_we_next_value3 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__interface1_we_next_value_ce3 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__interface_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__interface_cyc = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->__PVT__interface_dat_r);
    vlSelf->__PVT__interface_stb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__interface_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__interrupt = VL_RAND_RESET_I(32);
    vlSelf->__PVT__litedramnativeportconverter_next_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__litedramnativeportconverter_state = VL_RAND_RESET_I(1);
    vlSelf->__PVT__multiplexer_next_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__multiplexer_state = VL_RAND_RESET_I(3);
    vlSelf->__PVT__new_banks_read0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__new_banks_read1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__new_banks_read2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__new_banks_read3 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__new_banks_read_data0 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__new_banks_read_data1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__new_banks_read_data2 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__new_banks_read_data3 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__new_master_rdata_valid0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__new_master_rdata_valid1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__new_master_rdata_valid2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__new_master_rdata_valid3 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__new_master_rdata_valid4 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__new_master_wdata_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__port_cmd_payload_addr = VL_RAND_RESET_I(24);
    vlSelf->__PVT__port_cmd_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__port_cmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__port_cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ram_bus_ram_bus_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ram_bus_ram_bus_cyc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__ram_we = VL_RAND_RESET_I(4);
    vlSelf->__PVT__refresher_next_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__refresher_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__request = VL_RAND_RESET_I(2);
    vlSelf->__PVT__reset_storage = VL_RAND_RESET_I(2);
    vlSelf->__PVT__reset_wr_stb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self0 = VL_RAND_RESET_I(30);
    vlSelf->__PVT__rhs_self1 = VL_RAND_RESET_I(32);
    vlSelf->__PVT__rhs_self14 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self15 = VL_RAND_RESET_I(13);
    vlSelf->__PVT__rhs_self16 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__rhs_self17 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self18 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self2 = VL_RAND_RESET_I(4);
    vlSelf->__PVT__rhs_self20 = VL_RAND_RESET_I(22);
    vlSelf->__PVT__rhs_self21 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self22 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self23 = VL_RAND_RESET_I(22);
    vlSelf->__PVT__rhs_self24 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self25 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self26 = VL_RAND_RESET_I(22);
    vlSelf->__PVT__rhs_self27 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self28 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self29 = VL_RAND_RESET_I(22);
    vlSelf->__PVT__rhs_self3 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self30 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self31 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self4 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self5 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__rhs_self8 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__scratch_storage = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sdram_address_storage = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_baddress_storage = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_bankmachine0_auto_precharge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_cmd_payload_a = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_bankmachine0_cmd_payload_cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_cmd_payload_is_cmd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_cmd_payload_is_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_cmd_payload_is_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_cmd_payload_ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_cmd_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_cmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_consume = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine0_do_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_level = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_bankmachine0_pipe_valid_source_payload_addr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__sdram_bankmachine0_pipe_valid_source_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_pipe_valid_source_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_pipe_valid_source_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_produce = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine0_refresh_gnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_req_rdata_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_req_wdata_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_bankmachine0_row_close = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_row_col_n_addr_sel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_row_hit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_row_open = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_row_opened = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_syncfifo0_writable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_trascon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine0_trascon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_trascon_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_trccon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine0_trccon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_twtpcon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine0_twtpcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine0_wrport_adr = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine1_auto_precharge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_cmd_payload_a = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_bankmachine1_cmd_payload_cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_cmd_payload_is_cmd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_cmd_payload_is_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_cmd_payload_is_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_cmd_payload_ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_cmd_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_cmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_consume = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine1_do_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_level = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_bankmachine1_pipe_valid_source_payload_addr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__sdram_bankmachine1_pipe_valid_source_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_pipe_valid_source_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_pipe_valid_source_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_produce = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine1_refresh_gnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_req_rdata_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_req_wdata_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_bankmachine1_row_close = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_row_col_n_addr_sel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_row_hit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_row_open = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_row_opened = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_syncfifo1_writable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_trascon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine1_trascon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_trascon_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_trccon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine1_trccon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_twtpcon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine1_twtpcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine1_wrport_adr = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine2_auto_precharge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_cmd_payload_a = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_bankmachine2_cmd_payload_cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_cmd_payload_is_cmd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_cmd_payload_is_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_cmd_payload_is_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_cmd_payload_ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_cmd_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_cmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_consume = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine2_do_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_level = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_bankmachine2_pipe_valid_source_payload_addr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__sdram_bankmachine2_pipe_valid_source_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_pipe_valid_source_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_pipe_valid_source_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_produce = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine2_refresh_gnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_req_rdata_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_req_wdata_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_bankmachine2_row_close = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_row_col_n_addr_sel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_row_hit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_row_open = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_row_opened = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_syncfifo2_writable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_trascon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine2_trascon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_trascon_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_trccon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine2_trccon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_twtpcon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine2_twtpcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine2_wrport_adr = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine3_auto_precharge = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_cmd_payload_a = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_bankmachine3_cmd_payload_cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_cmd_payload_is_cmd = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_cmd_payload_is_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_cmd_payload_is_write = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_cmd_payload_ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_cmd_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_cmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_consume = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine3_do_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_level = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_bankmachine3_pipe_valid_source_payload_addr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__sdram_bankmachine3_pipe_valid_source_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_pipe_valid_source_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_pipe_valid_source_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_produce = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine3_refresh_gnt = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_req_rdata_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_req_wdata_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_row = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_bankmachine3_row_close = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_row_col_n_addr_sel = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_row_hit = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_row_open = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_row_opened = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_syncfifo3_writable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_trascon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine3_trascon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_trascon_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_trccon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine3_trccon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_twtpcon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_bankmachine3_twtpcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_bankmachine3_wrport_adr = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_choose_cmd_grant = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_choose_cmd_valids = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_choose_req_cmd_payload_cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_choose_req_cmd_payload_ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_choose_req_cmd_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_choose_req_cmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_choose_req_grant = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_choose_req_valids = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_choose_req_want_activates = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_choose_req_want_reads = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_choose_req_want_writes = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cmd_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cmd_payload_a = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_cmd_payload_ba = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_cmd_payload_cas = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cmd_payload_ras = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cmd_payload_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_command_issue_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_command_storage = VL_RAND_RESET_I(8);
    vlSelf->__PVT__sdram_csr_dfi_p0_cas_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_csr_dfi_p0_cs_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_csr_dfi_p0_ras_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_csr_dfi_p0_rddata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sdram_csr_dfi_p0_rddata_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_csr_dfi_p0_we_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_dfi_p0_address = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_dfi_p0_bank = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_dfi_p0_cas_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_dfi_p0_cs_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_dfi_p0_ras_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_dfi_p0_we_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_en0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_en1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_interface_bank0_lock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_interface_bank1_lock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_interface_bank2_lock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_interface_bank3_lock = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_interface_wdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sdram_interface_wdata_we = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_master_p0_address = VL_RAND_RESET_I(13);
    vlSelf->__PVT__sdram_master_p0_bank = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_master_p0_cas_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_master_p0_cs_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_master_p0_ras_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_master_p0_we_n = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_master_p0_wrdata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sdram_master_p0_wrdata_mask = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_max_time0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_max_time1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_postponer_count = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_postponer_req_i = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_postponer_req_o = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_rddata_status = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sdram_read_available = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_sequencer_count = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_sequencer_done0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_sequencer_done1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_sequencer_start0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_sequencer_start1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_sequencer_trigger = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_slave_p0_rddata = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sdram_steerer0 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__sdram_storage = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_tccdcon_count = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_tccdcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_time0 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__sdram_time1 = VL_RAND_RESET_I(4);
    vlSelf->__PVT__sdram_timer_count1 = VL_RAND_RESET_I(10);
    vlSelf->__PVT__sdram_timer_wait = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_trrdcon_count = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_trrdcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_twtrcon_count = VL_RAND_RESET_I(3);
    vlSelf->__PVT__sdram_twtrcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__sdram_wrdata_storage = VL_RAND_RESET_I(32);
    vlSelf->__PVT__sdram_write_available = VL_RAND_RESET_I(1);
    vlSelf->__PVT__self0 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__self1 = VL_RAND_RESET_I(13);
    vlSelf->__PVT__self2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__self3 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__self4 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__shared_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__shared_dat_r = VL_RAND_RESET_I(32);
    vlSelf->__PVT__simsoc_ram_bus_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__slave_sel = VL_RAND_RESET_I(4);
    vlSelf->__PVT__slave_sel_r = VL_RAND_RESET_I(4);
    vlSelf->__PVT__soc_rst = VL_RAND_RESET_I(1);
    vlSelf->__PVT__t_self3 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__t_self4 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__t_self5 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tag_di_dirty = VL_RAND_RESET_I(1);
    vlSelf->__PVT__tag_port_dat_w = VL_RAND_RESET_I(22);
    vlSelf->__PVT__tag_port_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__timer_en_storage = VL_RAND_RESET_I(1);
    vlSelf->__PVT__timer_enable_storage = VL_RAND_RESET_I(1);
    vlSelf->__PVT__timer_load_storage = VL_RAND_RESET_I(32);
    vlSelf->__PVT__timer_pending_wr_data = VL_RAND_RESET_I(1);
    vlSelf->__PVT__timer_pending_wr_stb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__timer_reload_storage = VL_RAND_RESET_I(32);
    vlSelf->__PVT__timer_update_value_storage = VL_RAND_RESET_I(1);
    vlSelf->__PVT__timer_update_value_wr_stb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__timer_value = VL_RAND_RESET_I(32);
    vlSelf->__PVT__timer_value_status = VL_RAND_RESET_I(32);
    vlSelf->__PVT__timer_zero_clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__timer_zero_pending = VL_RAND_RESET_I(1);
    vlSelf->__PVT__timer_zero_trigger_d = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_enable_storage = VL_RAND_RESET_I(2);
    vlSelf->__PVT__uart_core_pending_status = VL_RAND_RESET_I(2);
    vlSelf->__PVT__uart_core_pending_wr_data = VL_RAND_RESET_I(2);
    vlSelf->__PVT__uart_core_pending_wr_stb = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_rx_clear = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_rx_fifo_consume = VL_RAND_RESET_I(4);
    vlSelf->__PVT__uart_core_rx_fifo_do_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_rx_fifo_level0 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__uart_core_rx_fifo_produce = VL_RAND_RESET_I(4);
    vlSelf->__PVT__uart_core_rx_fifo_readable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_rx_fifo_syncfifo_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_rx_fifo_wrport_adr = VL_RAND_RESET_I(4);
    vlSelf->__PVT__uart_core_rxtx_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_status_status = VL_RAND_RESET_I(2);
    vlSelf->__PVT__uart_core_tx_fifo_consume = VL_RAND_RESET_I(4);
    vlSelf->__PVT__uart_core_tx_fifo_do_read = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_tx_fifo_level0 = VL_RAND_RESET_I(5);
    vlSelf->__PVT__uart_core_tx_fifo_produce = VL_RAND_RESET_I(4);
    vlSelf->__PVT__uart_core_tx_fifo_readable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_tx_fifo_syncfifo_re = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_tx_fifo_syncfifo_writable = VL_RAND_RESET_I(1);
    vlSelf->__PVT__uart_core_tx_fifo_wrport_adr = VL_RAND_RESET_I(4);
    vlSelf->__PVT__wb_sdram_ack = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_sdram_cyc = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wb_sdram_dat_r = VL_RAND_RESET_I(32);
    vlSelf->__PVT__wishbone2csr_next_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wishbone2csr_state = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wishbone_bridge_aborted = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_aborted_fsm_next_value = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_aborted_fsm_next_value_ce = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_cmd_addr = VL_RAND_RESET_I(22);
    vlSelf->__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value1 = VL_RAND_RESET_I(22);
    vlSelf->__PVT__wishbone_bridge_cmd_addr_litedramnativeportconverter_next_value_ce1 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_cmd_count = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value0 = VL_RAND_RESET_I(2);
    vlSelf->__PVT__wishbone_bridge_cmd_count_litedramnativeportconverter_next_value_ce0 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_cmd_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_cmd_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_cmd_we = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_cmd_we_litedramnativeportconverter_next_value_ce2 = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_rdata_converter_converter_demux = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(128, vlSelf->__PVT__wishbone_bridge_rdata_converter_converter_source_payload_data);
    vlSelf->__PVT__wishbone_bridge_rdata_converter_converter_strobe_all = VL_RAND_RESET_I(1);
    VL_RAND_RESET_W(128, vlSelf->__PVT__wishbone_bridge_rdata_converter_source_payload_data);
    vlSelf->__PVT__wishbone_bridge_wdata_converter_converter_last = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_wdata_converter_converter_mux = VL_RAND_RESET_I(2);
    VL_RAND_RESET_W(144, vlSelf->__PVT__wishbone_bridge_wdata_converter_converter_sink_payload_data);
    vlSelf->__PVT__wishbone_bridge_wdata_converter_converter_source_payload_data = VL_RAND_RESET_Q(36);
    vlSelf->__PVT__wishbone_bridge_wdata_ready = VL_RAND_RESET_I(1);
    vlSelf->__PVT__wishbone_bridge_wdata_valid = VL_RAND_RESET_I(1);
    vlSelf->__PVT__write_from_slave = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 6146; ++__Vi0) {
        vlSelf->__PVT__rom[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__rom_dat0 = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 2048; ++__Vi0) {
        vlSelf->__PVT__sram[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->__PVT__sram_adr0 = VL_RAND_RESET_I(11);
    for (int __Vi0 = 0; __Vi0 < 37; ++__Vi0) {
        vlSelf->__PVT__mem[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__mem_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__PVT__storage[__Vi0] = VL_RAND_RESET_I(10);
    }
    vlSelf->__PVT__storage_dat1 = VL_RAND_RESET_I(10);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->__PVT__storage_1[__Vi0] = VL_RAND_RESET_I(10);
    }
    vlSelf->__PVT__storage_1_dat1 = VL_RAND_RESET_I(10);
    for (int __Vi0 = 0; __Vi0 < 4194304; ++__Vi0) {
        vlSelf->__PVT__mem_1[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4194304; ++__Vi0) {
        vlSelf->__PVT__mem_2[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4194304; ++__Vi0) {
        vlSelf->__PVT__mem_3[__Vi0] = VL_RAND_RESET_I(32);
    }
}

VL_ATTR_COLD void Vsim_sim___ctor_var_reset_1(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___ctor_var_reset_1\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    for (int __Vi0 = 0; __Vi0 < 4194304; ++__Vi0) {
        vlSelf->__PVT__mem_4[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__storage_2[__Vi0] = VL_RAND_RESET_I(25);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__storage_3[__Vi0] = VL_RAND_RESET_I(25);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__storage_4[__Vi0] = VL_RAND_RESET_I(25);
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__PVT__storage_5[__Vi0] = VL_RAND_RESET_I(25);
    }
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__tag_mem[__Vi0] = VL_RAND_RESET_I(22);
    }
    vlSelf->__PVT__tag_mem_dat0 = VL_RAND_RESET_I(22);
    vlSelf->__Vcellinp__VexRiscv__reset = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain0[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain0_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain1[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain1_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain2[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain2_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain3[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain3_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain4[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain4_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain5[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain5_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain6[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain6_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain7[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain7_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain8[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain8_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain9[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain9_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain10[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain10_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain11[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain11_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain12[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain12_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain13[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain13_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain14[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain14_dat0 = VL_RAND_RESET_I(8);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->__PVT__data_mem_grain15[__Vi0] = VL_RAND_RESET_I(8);
    }
    vlSelf->__PVT__data_mem_grain15_dat0 = VL_RAND_RESET_I(8);
    vlSelf->__VdfgExtracted_h70ad6d96__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h21ee91e4__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_hfa63b9e7__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_hfbb6e068__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h0695af9d__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h0693d91c__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h068ca3f8__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h069736f0__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h068d4492__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h069623a7__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_hab133cf9__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_hab0f99d6__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_hab2658e2__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_hab0fbbee__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_hab12ae05__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_hab12797a__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h0732a053__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h065a9148__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h070249af__0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgExtracted_h82e34e07__0 = VL_RAND_RESET_I(2);
    vlSelf->__VdfgRegularize_h328a1436_30_8 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_h328a1436_38_0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_h328a1436_48_0 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_h328a1436_48_1 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_h328a1436_48_2 = VL_RAND_RESET_I(1);
    vlSelf->__VdfgRegularize_h328a1436_48_3 = VL_RAND_RESET_I(1);
    vlSelf->__Vtableidx35 = 0;
    vlSelf->__Vtableidx47 = 0;
    vlSelf->__Vtableidx51 = 0;
    vlSelf->__Vdly__sdram_trrdcon_count = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__sdram_trrdcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__sdram_choose_cmd_grant = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__sdram_bankmachine3_trccon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine3_level = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__sdram_bankmachine3_consume = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine2_trccon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine2_trccon_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__sdram_bankmachine0_level = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__sdram_bankmachine2_trascon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine2_trascon_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__sdram_choose_req_grant = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__sdram_bankmachine3_twtpcon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine3_twtpcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__bus_errors = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__timer_value = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__sdram_bankmachine0_twtpcon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine0_twtpcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__uart_core_rx_fifo_level0 = VL_RAND_RESET_I(5);
    vlSelf->__Vdly__sdram_bankmachine0_trascon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine0_trascon_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__sdram_bankmachine1_twtpcon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine1_twtpcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__uart_core_tx_fifo_level0 = VL_RAND_RESET_I(5);
    vlSelf->__Vdly__sdram_bankmachine1_level = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__uart_core_rx_fifo_consume = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__simsoc_ram_bus_ack = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__sdram_bankmachine1_trccon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__wishbone_bridge_rdata_converter_converter_demux = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__sdram_bankmachine1_trascon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_postponer_count = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__sdram_sequencer_count = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__ram_bus_ram_bus_ack = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__sdram_bankmachine0_consume = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine0_trccon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine0_trccon_ready = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__sdram_bankmachine2_consume = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine3_trascon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine1_consume = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_sequencer_trigger = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__sdram_bankmachine2_level = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__sdram_bankmachine2_twtpcon_count = VL_RAND_RESET_I(3);
    vlSelf->__Vdly__sdram_bankmachine2_twtpcon_ready = VL_RAND_RESET_I(1);
    vlSelf->__VdlyVal__sram__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__sram__v0 = VL_RAND_RESET_I(11);
    vlSelf->__VdlySet__sram__v0 = 0;
    vlSelf->__VdlyVal__sram__v1 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__sram__v1 = VL_RAND_RESET_I(11);
    vlSelf->__VdlySet__sram__v1 = 0;
    vlSelf->__VdlyVal__sram__v2 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__sram__v2 = VL_RAND_RESET_I(11);
    vlSelf->__VdlySet__sram__v2 = 0;
    vlSelf->__VdlyVal__sram__v3 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__sram__v3 = VL_RAND_RESET_I(11);
    vlSelf->__VdlySet__sram__v3 = 0;
    vlSelf->__VdlyVal__storage_1__v0 = VL_RAND_RESET_I(10);
    vlSelf->__VdlyDim0__storage_1__v0 = VL_RAND_RESET_I(4);
    vlSelf->__VdlySet__storage_1__v0 = 0;
    vlSelf->__VdlyVal__mem_1__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_1__v0 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_1__v0 = 0;
    vlSelf->__VdlyVal__mem_1__v1 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_1__v1 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_1__v1 = 0;
    vlSelf->__VdlyVal__mem_1__v2 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_1__v2 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_1__v2 = 0;
    vlSelf->__VdlyVal__mem_1__v3 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_1__v3 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_1__v3 = 0;
    vlSelf->__VdlyVal__mem_2__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_2__v0 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_2__v0 = 0;
    vlSelf->__VdlyVal__mem_2__v1 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_2__v1 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_2__v1 = 0;
    vlSelf->__VdlyVal__mem_2__v2 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_2__v2 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_2__v2 = 0;
    vlSelf->__VdlyVal__mem_2__v3 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_2__v3 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_2__v3 = 0;
    vlSelf->__VdlyVal__mem_3__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_3__v0 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_3__v0 = 0;
    vlSelf->__VdlyVal__mem_3__v1 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_3__v1 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_3__v1 = 0;
    vlSelf->__VdlyVal__mem_3__v2 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_3__v2 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_3__v2 = 0;
    vlSelf->__VdlyVal__mem_3__v3 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_3__v3 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_3__v3 = 0;
    vlSelf->__VdlyVal__mem_4__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_4__v0 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_4__v0 = 0;
    vlSelf->__VdlyVal__mem_4__v1 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_4__v1 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_4__v1 = 0;
    vlSelf->__VdlyVal__mem_4__v2 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_4__v2 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_4__v2 = 0;
    vlSelf->__VdlyVal__mem_4__v3 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__mem_4__v3 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__mem_4__v3 = 0;
    vlSelf->__VdlyVal__storage_2__v0 = VL_RAND_RESET_I(25);
    vlSelf->__VdlyDim0__storage_2__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlySet__storage_2__v0 = 0;
    vlSelf->__VdlyVal__storage_3__v0 = VL_RAND_RESET_I(25);
    vlSelf->__VdlyDim0__storage_3__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlySet__storage_3__v0 = 0;
    vlSelf->__VdlyVal__storage_4__v0 = VL_RAND_RESET_I(25);
    vlSelf->__VdlyDim0__storage_4__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlySet__storage_4__v0 = 0;
    vlSelf->__VdlyVal__storage_5__v0 = VL_RAND_RESET_I(25);
    vlSelf->__VdlyDim0__storage_5__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlySet__storage_5__v0 = 0;
    vlSelf->__VdlyVal__tag_mem__v0 = VL_RAND_RESET_I(22);
    vlSelf->__VdlyDim0__tag_mem__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__tag_mem__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain0__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain0__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain0__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain1__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain1__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain1__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain2__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain2__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain2__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain3__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain3__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain3__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain4__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain4__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain4__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain5__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain5__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain5__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain6__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain6__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain6__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain7__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain7__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain7__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain8__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain8__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain8__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain9__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain9__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain9__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain10__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain10__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain10__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain11__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain11__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain11__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain12__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain12__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain12__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain13__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain13__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain13__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain14__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain14__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain14__v0 = 0;
    vlSelf->__VdlyVal__data_mem_grain15__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__data_mem_grain15__v0 = VL_RAND_RESET_I(9);
    vlSelf->__VdlySet__data_mem_grain15__v0 = 0;
}

VL_ATTR_COLD void Vsim_sim___ctor_var_reset(Vsim_sim* vlSelf) {
    (void)vlSelf;  // Prevent unused variable warning
    Vsim__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vsim_sim___ctor_var_reset\n"); );
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vsim_sim___ctor_var_reset_0(vlSelf);
    Vsim_sim___ctor_var_reset_1(vlSelf);
}
