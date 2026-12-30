#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"

s32 G2S_GetBG2ScrPtr();
s32 G2_GetBG2ScrPtr();
s32 G2x_SetBlendBrightness_(s32, s32, s32);
s32 GXx_SetMasterBrightness_(s32, s32);
s32 MIi_CpuCopy16(s32, s32, s32);
s32 G2x_SetBlendAlpha_(s32, s32, s32, s32, s32);
s32 Wireless_SetBgPriorities(s32, s32, s32, s32, s32);
s32 Wireless_DrawMessage(s32, s32, s32, s32, s32, s32);
s32 Wireless_FadeIn(s32, s32, s32);
s32 Wireless_FadeOut(s32, s32, s32);
s32 Wireless_SyncScreenRegs();
s32 Wireless_WaitDialogChoice(s32);
extern St_ov121_020f6d60 sWirelessWork;

s32 Wireless_ShowQuitConfirm(void) {
    s32 answer;
    s32 screenPtr;

    Wireless_FadeOut(-6, 1, 2);
    Wireless_SyncScreenRegs();
    *(s16 *) REG_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_(REG_BLDCNT_ADDR, 0x1B, -6);
    GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, 0);
    MIi_CpuCopy16(M2C_FIELD(&sWirelessWork, s32 *, 0xA54), G2_GetBG2ScrPtr(), 0x800);
    Wireless_SetBgPriorities(0, 1, 2, 0, 3);
    sWirelessWork.bgTileMain  = 0x280;
    sWirelessWork.stateWord   = (sWirelessWork.stateWord | 0x40000000) & ~0x30000000;
    *(u16 *) REG_WININ_ADDR   = (u16) ((*(u16 *) REG_WININ_ADDR & ~0x3F) | 0x1F);
    *(u16 *) REG_WINOUT_ADDR  = (u16) ((*(u16 *) REG_WINOUT_ADDR & ~0x3F) | 0x3F);
    *(s16 *) REG_WIN0H_ADDR   = 0x10F0;
    *(s16 *) REG_WIN0V_ADDR   = 0x7098;
    *(s32 *) REG_DISPCNT_ADDR = (*(s32 *) REG_DISPCNT_ADDR & ~0xE000) | 0x2000;
    Wireless_DrawMessage(2, 0xE, 0x2A, 1, 2, 0);
    answer = Wireless_WaitDialogChoice(0);
    sWirelessWork.stateWord &= ~0x40000000;
    *(s32 *) REG_DISPCNT_ADDR &= ~0xE000;
    Wireless_SyncScreenRegs();
    GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, -6);
    G2x_SetBlendBrightness_(REG_BLDCNT_ADDR, 0x1B, 0);
    G2x_SetBlendAlpha_(REG_BLDCNT_ADDR, 4, 8, 9, 0xE);
    Wireless_SetBgPriorities(0, 0, 1, 2, 3);
    *(s32 *) REG_DISPCNT_ADDR = (*(s32 *) REG_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    screenPtr                 = G2_GetBG2ScrPtr();
    MIi_CpuCopy16(G2S_GetBG2ScrPtr() + 0x800, screenPtr, 0x800);
    Wireless_FadeIn(-6, 1, 2);
    return answer;
}
