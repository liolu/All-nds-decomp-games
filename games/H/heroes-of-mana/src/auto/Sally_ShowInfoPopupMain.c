#include "m2c.h"

typedef struct {
    u32 w0;
    u8 pad[0x43c];
    s32 f440;
    u8 pad2[8];
    s32 f44c;
} G;

extern G data_ov112_020ec588;
extern u32 data_ov112_020eca1c[];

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
    *(u16 *) 0x4000050 = 0;
    G2x_SetBlendBrightness_((void *) 0x4000050, 0x1b, -6);
    GXx_SetMasterBrightness_((void *) 0x400006c, 0);
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1b00;
    if ((u32) (mode - 9) <= 1) {
        MIi_CpuCopy16((void *) data_ov112_020ec588.f440, G2_GetBG2ScrPtr(), 0x800);
    } else {
        MIi_CpuCopy16((void *) data_ov112_020ec588.f44c, G2_GetBG2ScrPtr(), 0x800);
    }
    Sally_SetBgPriorities(0, 1, 2, 0, 3);
    x                      = 0;
    y                      = 0;
    data_ov112_020ec588.w0 = 0x300;
    switch (mode) {
        case 6:
            Sally_DrawItemName(2, 8, data_ov112_020eca1c[a + *((u8 *) data_ov112_020eca1c + 0xd52)] >> 16, 1, 2);
            Sally_DrawItemTextGroup5(2, 0xa, data_ov112_020eca1c[a + *((u8 *) data_ov112_020eca1c + 0xd52)] >> 16, 1, 2);
            Sally_DrawItemTextGroup4(2, 0xc, data_ov112_020eca1c[a + *((u8 *) data_ov112_020eca1c + 0xd52)] >> 16, 1, 2);
            break;
        case 7:
            Sally_DrawSkillTypeName(2, 8, data_ov112_020eca1c[a + *((u8 *) data_ov112_020eca1c + 0xd52)] >> 16, 1, 2);
            Sally_DrawSkillTypeTextGroup8(2, 0xa, data_ov112_020eca1c[a + *((u8 *) data_ov112_020eca1c + 0xd52)] >> 16, 1, 2);
            Sally_DrawSkillTypeTextGroup7(2, 0xc, data_ov112_020eca1c[a + *((u8 *) data_ov112_020eca1c + 0xd52)] >> 16, 1, 2);
            break;
        case 8:
            Sally_DrawSkillName(2, 8, (data_ov112_020eca1c[a + *((u8 *) data_ov112_020eca1c + 0xd52)] << 16) >> 24, 1, 2);
            Sally_DrawSkillDescription(2, 0xa, (data_ov112_020eca1c[a + *((u8 *) data_ov112_020eca1c + 0xd52)] << 16) >> 24, 1,
                                       2);
            Sally_DrawSkillTextGroupA(2, 0xc, (data_ov112_020eca1c[a + *((u8 *) data_ov112_020eca1c + 0xd52)] << 16) >> 24, 1,
                                      2);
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
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    Sally_WaitPopupTap(y);
    Sally_ApplyScreenSwap();
    GXx_SetMasterBrightness_((void *) 0x400006c, -6);
    G2x_SetBlendBrightness_((void *) 0x4000050, 0x1b, 0);
    G2x_SetBlendAlpha_((void *) 0x4000050, 4, 8, 9, 0xe);
    Sally_SetBgPriorities(0, 0, 1, 2, 3);
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    p                  = G2_GetBG2ScrPtr();
    MIi_CpuCopy16((u8 *) G2S_GetBG2ScrPtr() + 0x800, p, 0x800);
    Sally_FadeIn(-6, 1, 2);
}
