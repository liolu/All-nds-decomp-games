#include "hwregs.h"
#include "m2c.h"
#include "ov120_state.h"

s32 G2S_GetBG2ScrPtr();
s32 G2_GetBG2ScrPtr();
s32 G2x_SetBlendBrightness_(s32, s32, s32);
s32 GXx_SetMasterBrightness_(s32, s32);
s32 MIi_CpuCopy16(s32, s32, s32);
s32 G2x_SetBlendAlpha_(s32, s32, s32, s32, s32);
s32 FreeBattle_SetBgPriorities(s32, s32, s32, s32, s32);
s32 FreeBattle_FadeIn(s32, s32);
s32 FreeBattle_FadeOut(s32, s32);
s32 FreeBattle_DrawMessage(s32, s32, s32, s32, s32, s32);
s32 FreeBattle_SyncScreenRegs();
s32 FreeBattle_WaitYesNo();

s32 FreeBattle_ShowQuitConfirm(void) {
    s32 answer;
    s32 screenPtr;

    FreeBattle_FadeOut(-6, 1);
    FreeBattle_SyncScreenRegs();
    *(s16 *) REG_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_(REG_BLDCNT_ADDR, 0x1B, -6);
    GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, 0);
    MIi_CpuCopy16(sFreeBattleWork.screenMap1, G2_GetBG2ScrPtr(), 0x800);
    FreeBattle_SetBgPriorities(0, 1, 2, 0, 3);
    sFreeBattleWork.bgTileMain = 0x240;
    sFreeBattleWork.inputFlags = (sFreeBattleWork.inputFlags | 0x200000) & ~0x180000;
    *(u16 *) REG_WININ_ADDR    = (u16) ((*(u16 *) REG_WININ_ADDR & ~0x3F) | 0x1F);
    *(u16 *) REG_WINOUT_ADDR   = (u16) ((*(u16 *) REG_WINOUT_ADDR & ~0x3F) | 0x3F);
    *(s16 *) REG_WIN0H_ADDR    = 0x10F0;
    *(s16 *) REG_WIN0V_ADDR    = 0x7098;
    *(s32 *) REG_DISPCNT_ADDR  = (*(s32 *) REG_DISPCNT_ADDR & ~0xE000) | 0x2000;
    FreeBattle_DrawMessage(2, 0xE, 0x2A, 1, 2, 0);
    answer = FreeBattle_WaitYesNo();
    *(s32 *) REG_DISPCNT_ADDR &= ~0xE000;
    sFreeBattleWork.inputFlags &= ~0x200000;
    FreeBattle_SyncScreenRegs();
    GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, -6);
    G2x_SetBlendBrightness_(REG_BLDCNT_ADDR, 0x1B, 0);
    G2x_SetBlendAlpha_(REG_BLDCNT_ADDR, 4, 8, 9, 0xE);
    FreeBattle_SetBgPriorities(0, 0, 1, 2, 3);
    *(s32 *) REG_DISPCNT_ADDR = (*(s32 *) REG_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    screenPtr                 = G2_GetBG2ScrPtr();
    MIi_CpuCopy16(G2S_GetBG2ScrPtr() + 0x800, screenPtr, 0x800);
    FreeBattle_FadeIn(-6, 1);
    return answer;
}
