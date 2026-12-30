#include "hwregs.h"
#include "m2c.h"
#include "ov120_state.h"

extern FreeBattleHelpPopup sFreeBattleHelpPopup;
void FreeBattle_FadeOut(s32, s32);
void FreeBattle_SyncScreenRegs(void);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2S_GetBG2ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(s32, s32, s32);
void FreeBattle_SetBgPriorities(s32, s32, s32, s32, s32);
void FreeBattle_DrawBgTextGroup8(s32, s32, s32, s32, s32);
void FreeBattle_DrawBgTextGroup5(s32, s32, s32, s32, s32);
void FreeBattle_DrawBgTextGroup4(s32, s32, s32, s32, s32);
void FreeBattle_DrawSubScreenByMode(void);
void VBlankIntrWaitInGame(void);
s32 FreeBattle_GetClassHelpMessage(s32);
void FreeBattle_DrawBgTextGroup18(s32, s32, s32, s32, s32);
void FreeBattle_WaitTapToClose(s32);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
void FreeBattle_FadeIn(s32, s32);

void FreeBattle_ShowHelpPopup(s32 a, s32 mode) {
    void *p;
    FreeBattle_FadeOut(-6, 2);
    FreeBattle_SyncScreenRegs();
    *(volatile u16 *) REG_DB_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_((void *) REG_DB_BLDCNT_ADDR, 0x1B, 0x1B - 0x21);
    GXx_SetMasterBrightness_((void *) REG_DB_MASTER_BRIGHT_ADDR, 0);
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1B00;
    MIi_CpuCopy16(sFreeBattleWork.screenMap10, (s32) G2S_GetBG2ScrPtr() + 0x800, 0x800);
    FreeBattle_SetBgPriorities(1, 1, 1, 0, 3);
    sFreeBattleWork.bgTileSub = 0x2A0;
    switch (mode) {
        case 1:
            FreeBattle_DrawBgTextGroup8(2, 8, a, 1, 7);
            FreeBattle_DrawBgTextGroup5(2, 0xA, a, 1, 7);
            FreeBattle_DrawBgTextGroup4(2, 0xC, a, 1, 7);
            break;
        case 2:
            sFreeBattleHelpPopup.popupWord = (sFreeBattleHelpPopup.popupWord & ~0xFF) | 1;
            FreeBattle_DrawSubScreenByMode();
            FreeBattle_SetBgPriorities(1, 1, 2, 0, 3);
            VBlankIntrWaitInGame();
            sFreeBattleWork.bgTileSub = 0x2A0;
            FreeBattle_DrawBgTextGroup18(2, 8, FreeBattle_GetClassHelpMessage(a), 1, 7);
            break;
    }
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    FreeBattle_WaitTapToClose(0);
    FreeBattle_SyncScreenRegs();
    GXx_SetMasterBrightness_((void *) REG_DB_MASTER_BRIGHT_ADDR, -6);
    G2x_SetBlendBrightness_((void *) REG_DB_BLDCNT_ADDR, 0x1B, 0);
    G2x_SetBlendAlpha_((void *) REG_DB_BLDCNT_ADDR, 4, 8, 9, 0xE);
    sFreeBattleHelpPopup.helpMode = 0;
    FreeBattle_DrawSubScreenByMode();
    FreeBattle_SetBgPriorities(1, 0, 1, 2, 3);
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    p                                     = G2S_GetBG2ScrPtr();
    MIi_CpuCopy16((s32) G2_GetBG2ScrPtr(), (s32) p + 0x800, 0x800);
    FreeBattle_FadeIn(-6, 2);
    sFreeBattleWork.unk_A14_18 = 1;
}
