#include "hwregs.h"
#include "m2c.h"
#include "ov112_state.h"

extern SallyWork sSallyWork;
extern u32 sSallyList[];

void Sally_FadeOut(s32, s32, s32);
void Sally_ApplyScreenSwap(void);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2_GetBG2ScrPtr(void);
void *G2S_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void Sally_SetBgPriorities(s32, s32, s32, s32, s32);
void Sally_DrawItemName(s32, s32, s32, s32, s32);
void Sally_DrawItemTextGroup5(s32, s32, s32, s32, s32);
void Sally_DrawItemTextGroup4(s32, s32, s32, s32, s32);
void Sally_DrawSkillTypeName(s32, s32, s32, s32, s32);
void Sally_DrawSkillTypeTextGroup8(s32, s32, s32, s32, s32);
void Sally_DrawSkillTypeTextGroup7(s32, s32, s32, s32, s32);
void Sally_DrawSkillName(s32, s32, s32, s32, s32);
void Sally_DrawSkillDescription(s32, s32, s32, s32, s32);
void Sally_DrawSkillTextGroupA(s32, s32, s32, s32, s32);
void Sally_DrawUiMessage(s32, s32, s32, s32, s32, s32);
void Sally_WaitPopupTap(s32);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
void Sally_FadeIn(s32, s32, s32);

void Sally_ShowInfoPopupMain(s32 a, s32 mode) {
    s32 x;
    s32 y;
    void *p;

    Sally_FadeOut(-6, 1, 2);
    Sally_ApplyScreenSwap();
    *(u16 *) REG_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, 0x1b, -6);
    GXx_SetMasterBrightness_((void *) REG_MASTER_BRIGHT_ADDR, 0);
    *(u32 *) REG_DISPCNT_ADDR = (*(u32 *) REG_DISPCNT_ADDR & ~0x1f00) | 0x1b00;
    if ((u32) (mode - 9) <= 1) {
        MIi_CpuCopy16((void *) sSallyWork.screenBuffers_ptr, G2_GetBG2ScrPtr(), 0x800);
    } else {
        MIi_CpuCopy16((void *) sSallyWork.screenBuffer3, G2_GetBG2ScrPtr(), 0x800);
    }
    Sally_SetBgPriorities(0, 1, 2, 0, 3);
    x                     = 0;
    y                     = 0;
    sSallyWork.bgTileMain = 0x300;
    switch (mode) {
        case 6:
            Sally_DrawItemName(2, 8, sSallyList[a + *((u8 *) sSallyList + 0xd52)] >> 16, 1, 2);
            Sally_DrawItemTextGroup5(2, 0xa, sSallyList[a + *((u8 *) sSallyList + 0xd52)] >> 16, 1, 2);
            Sally_DrawItemTextGroup4(2, 0xc, sSallyList[a + *((u8 *) sSallyList + 0xd52)] >> 16, 1, 2);
            break;
        case 7:
            Sally_DrawSkillTypeName(2, 8, sSallyList[a + *((u8 *) sSallyList + 0xd52)] >> 16, 1, 2);
            Sally_DrawSkillTypeTextGroup8(2, 0xa, sSallyList[a + *((u8 *) sSallyList + 0xd52)] >> 16, 1, 2);
            Sally_DrawSkillTypeTextGroup7(2, 0xc, sSallyList[a + *((u8 *) sSallyList + 0xd52)] >> 16, 1, 2);
            break;
        case 8:
            Sally_DrawSkillName(2, 8, (sSallyList[a + *((u8 *) sSallyList + 0xd52)] << 16) >> 24, 1, 2);
            Sally_DrawSkillDescription(2, 0xa, (sSallyList[a + *((u8 *) sSallyList + 0xd52)] << 16) >> 24, 1, 2);
            Sally_DrawSkillTextGroupA(2, 0xc, (sSallyList[a + *((u8 *) sSallyList + 0xd52)] << 16) >> 24, 1, 2);
            break;
        case 9:
            y = 1;
            Sally_DrawUiMessage(7, 8, y, y, 2, x);
            break;
        case 10:
            y = 1;
            Sally_DrawUiMessage(7, 8, 8, y, 2, x);
            break;
        default:
            break;
    }
    *(u32 *) REG_DISPCNT_ADDR = (*(u32 *) REG_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    Sally_WaitPopupTap(y);
    Sally_ApplyScreenSwap();
    GXx_SetMasterBrightness_((void *) REG_MASTER_BRIGHT_ADDR, -6);
    G2x_SetBlendBrightness_((void *) REG_BLDCNT_ADDR, 0x1b, 0);
    G2x_SetBlendAlpha_((void *) REG_BLDCNT_ADDR, 4, 8, 9, 0xe);
    Sally_SetBgPriorities(0, 0, 1, 2, 3);
    *(u32 *) REG_DISPCNT_ADDR = (*(u32 *) REG_DISPCNT_ADDR & ~0x1f00) | 0x1f00;
    p                         = G2_GetBG2ScrPtr();
    MIi_CpuCopy16((u8 *) G2S_GetBG2ScrPtr() + 0x800, p, 0x800);
    Sally_FadeIn(-6, 1, 2);
}
