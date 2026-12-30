#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"
extern St_ov121_020f6d60 sWirelessWork;
extern u32 sWirelessPeerList;
extern void Wireless_SyncScreenRegs(void);
extern void GXx_SetMasterBrightness_(s16 *, s32);
extern void G2x_SetBlendBrightness_(void *, s32, s32);
extern void G2x_SetBlendAlpha_(s32 *, s32, s32, s32, s32);
extern void Wireless_SetBgPriorities(s32, s32, s32, s32, s32);
extern u8 *G2_GetBG2ScrPtr(void);
extern u8 *G2S_GetBG2ScrPtr(void);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void Wireless_FadeIn(s32, s32, s32);

void Wireless_ClosePopupDialog(void) {
    u8 *dst;
    switch (sWirelessWork.popupReturnMode) {
        case 1:
            sWirelessWork.mode = 1;
            sWirelessPeerList &= ~0x10;
            break;
        case 2:
            sWirelessWork.mode = 1;
            sWirelessPeerList &= ~0x20;
            break;
        case 3:
            sWirelessWork.mode = 1;
            sWirelessPeerList &= ~0x40;
            break;
        case 0:
            sWirelessWork.mode = 1;
            sWirelessPeerList &= ~0x40;
            break;
        default:
            break;
    }
    *(volatile u32 *) REG_DISPCNT_ADDR &= ~0xe000;
    Wireless_SyncScreenRegs();
    GXx_SetMasterBrightness_((s16 *) REG_MASTER_BRIGHT_ADDR, -6);
    G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, 0x1b, 0);
    G2x_SetBlendAlpha_((s32 *) REG_BLDCNT_ADDR, 4, 8, 9, 0xe);
    Wireless_SetBgPriorities(0, 0, 1, 2, 3);
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    dst                                = G2_GetBG2ScrPtr();
    MIi_CpuCopy16(G2S_GetBG2ScrPtr() + 0x800, dst, 0x800);
    Wireless_FadeIn(-6, 1, 2);
    sWirelessWork.popupActive = 0;
}
