#include "m2c.h"
typedef struct {
    u8 p[0xa40];
    s32 f40;
    u32 mode;
    u32 f48;
} G;
extern G data_ov121_020f1b60;
extern u32 data_ov121_020f1408;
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
    switch (data_ov121_020f1b60.mode) {
        case 1:
            data_ov121_020f1b60.f40 = 1;
            data_ov121_020f1408 &= ~0x10;
            break;
        case 2:
            data_ov121_020f1b60.f40 = 1;
            data_ov121_020f1408 &= ~0x20;
            break;
        case 3:
            data_ov121_020f1b60.f40 = 1;
            data_ov121_020f1408 &= ~0x40;
            break;
        case 0:
            data_ov121_020f1b60.f40 = 1;
            data_ov121_020f1408 &= ~0x40;
            break;
        default:
            break;
    }
    *(volatile u32 *) 0x04000000 &= ~0xe000;
    Wireless_SyncScreenRegs();
    GXx_SetMasterBrightness_((s16 *) 0x0400006c, -6);
    G2x_SetBlendBrightness_((void *) 0x04000050, 0x1b, 0);
    G2x_SetBlendAlpha_((s32 *) 0x04000050, 4, 8, 9, 0xe);
    Wireless_SetBgPriorities(0, 0, 1, 2, 3);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1f00) | 0x1f00;
    dst                          = G2_GetBG2ScrPtr();
    MIi_CpuCopy16(G2S_GetBG2ScrPtr() + 0x800, dst, 0x800);
    Wireless_FadeIn(-6, 1, 2);
    data_ov121_020f1b60.f48 &= ~0x80000000;
}
