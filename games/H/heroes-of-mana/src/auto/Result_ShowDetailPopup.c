#include "m2c.h"

typedef struct W {
    s32 w0;
    u8 pad[0x598 - 4];
    s32 w598;
} W;
typedef struct B {
    u32 v : 8;
    u32 r : 24;
} B;
extern W data_ov116_020e71a8;
extern B data_ov116_020e7180;
void Result_FadeOut(s32, s32);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2_GetBG2ScrPtr(void);
void *G2S_GetBG2ScrPtr(void);
void MIi_CpuCopy16(s32, void *, s32);
void Result_SetBgPriorities(s32, s32, s32, s32, s32);
void Result_DrawItemNameBg(s32, s32, s32, s32, s32);
void Result_DrawTextSection05Bg(s32, s32, s32, s32, s32);
void Result_DrawTextSection04Bg(s32, s32, s32, s32, s32);
void Result_DrawCategoryHelpBg(s32, s32, s32, s32, s32);
void Result_DrawActivePage(void);
void VBlankIntrWaitInGame(void);
s32 Result_GetCategoryHelpTextId(s32);
void Result_WaitTap(void);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
void Result_FadeIn(s32, s32);

void Result_ShowDetailPopup(s32 a, s32 mode) {
    void *p;
    Result_FadeOut(-6, 1);
    *(u16 *) 0x4000050 = 0;
    G2x_SetBlendBrightness_((void *) 0x4000050, 27, -6);
    GXx_SetMasterBrightness_((void *) 0x400006c, 0);
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1b00;
    MIi_CpuCopy16(data_ov116_020e71a8.w598, G2_GetBG2ScrPtr(), 0x800);
    Result_SetBgPriorities(0, 1, 2, 0, 3);
    data_ov116_020e71a8.w0 = 0x200;
    switch (mode) {
        case 0:
            break;
        case 1:
            Result_DrawItemNameBg(2, 8, a, 1, 2);
            Result_DrawTextSection05Bg(2, 10, a, 1, 2);
            Result_DrawTextSection04Bg(2, 12, a, 1, 2);
            break;
        case 2:
            data_ov116_020e7180.v = 1;
            Result_DrawActivePage();
            Result_SetBgPriorities(0, 1, 2, 0, 3);
            VBlankIntrWaitInGame();
            data_ov116_020e71a8.w0 = 0x260;
            Result_DrawCategoryHelpBg(2, 8, Result_GetCategoryHelpTextId(a), 1, 2);
            break;
    }
    VBlankIntrWaitInGame();
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    Result_WaitTap();
    GXx_SetMasterBrightness_((void *) 0x400006c, -6);
    G2x_SetBlendBrightness_((void *) 0x4000050, 27, 0);
    G2x_SetBlendAlpha_((void *) 0x4000050, 4, 8, 9, 14);
    data_ov116_020e7180.v = 0;
    Result_DrawActivePage();
    Result_SetBgPriorities(0, 0, 1, 2, 3);
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    p                  = G2_GetBG2ScrPtr();
    MIi_CpuCopy16((s32) ((u8 *) G2S_GetBG2ScrPtr() + 0x800), p, 0x800);
    Result_FadeIn(-6, 1);
}
