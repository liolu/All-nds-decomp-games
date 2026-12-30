#include "m2c.h"

typedef struct {
    u8 pad0[4];
    s32 w4;
    u8 pad8[0xA0C];
    u32 wa14;
    u8 pada18[0x28];
    s32 wa40;
} Gs;

typedef struct {
    u8 pad0[4];
    u32 w4;
} Hs;

extern Gs data_ov120_020f46dc;
extern Hs data_ov120_020f5120;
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
    *(volatile u16 *) 0x4001050 = 0;
    G2x_SetBlendBrightness_((void *) 0x4001050, 0x1B, 0x1B - 0x21);
    GXx_SetMasterBrightness_((void *) 0x400106C, 0);
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1F00) | 0x1B00;
    MIi_CpuCopy16(data_ov120_020f46dc.wa40, (s32) G2S_GetBG2ScrPtr() + 0x800, 0x800);
    FreeBattle_SetBgPriorities(1, 1, 1, 0, 3);
    data_ov120_020f46dc.w4 = 0x2A0;
    switch (mode) {
        case 1:
            FreeBattle_DrawBgTextGroup8(2, 8, a, 1, 7);
            FreeBattle_DrawBgTextGroup5(2, 0xA, a, 1, 7);
            FreeBattle_DrawBgTextGroup4(2, 0xC, a, 1, 7);
            break;
        case 2:
            data_ov120_020f5120.w4 = (data_ov120_020f5120.w4 & ~0xFF) | 1;
            FreeBattle_DrawSubScreenByMode();
            FreeBattle_SetBgPriorities(1, 1, 2, 0, 3);
            VBlankIntrWaitInGame();
            data_ov120_020f46dc.w4 = 0x2A0;
            FreeBattle_DrawBgTextGroup18(2, 8, FreeBattle_GetClassHelpMessage(a), 1, 7);
            break;
    }
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1F00) | 0x1F00;
    FreeBattle_WaitTapToClose(0);
    FreeBattle_SyncScreenRegs();
    GXx_SetMasterBrightness_((void *) 0x400106C, -6);
    G2x_SetBlendBrightness_((void *) 0x4001050, 0x1B, 0);
    G2x_SetBlendAlpha_((void *) 0x4001050, 4, 8, 9, 0xE);
    data_ov120_020f5120.w4 = data_ov120_020f5120.w4 & ~0xFF;
    FreeBattle_DrawSubScreenByMode();
    FreeBattle_SetBgPriorities(1, 0, 1, 2, 3);
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1F00) | 0x1F00;
    p                           = G2S_GetBG2ScrPtr();
    MIi_CpuCopy16((s32) G2_GetBG2ScrPtr(), (s32) p + 0x800, 0x800);
    FreeBattle_FadeIn(-6, 2);
    data_ov120_020f46dc.wa14 |= 0x40000;
}
