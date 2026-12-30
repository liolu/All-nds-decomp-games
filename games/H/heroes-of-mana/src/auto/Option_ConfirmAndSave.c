/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef volatile u16 vu16;
typedef volatile u32 vu32;

typedef struct W858 {
    u32 lo : 8;
    u32 f8 : 8;
    u32 hi : 16;
} W858;
typedef struct W85c {
    u32 lo : 21;
    u32 b21 : 1;
    u32 m : 2;
    u32 f24 : 2;
    u32 hi : 6;
} W85c;
typedef struct D115 {
    s32 f0;
    u8 pad4[0x858 - 4];
    W858 f858;
    W85c f85c;
    u8 pad860[0x868 - 0x860];
    void *f868;
} D115;

extern D115 data_ov115_020e9160;

void Option_FadeOut(s32, s32);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
u8 *G2_GetBG0ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void Option_DrawMessage(s32, s32, s32, s32, s32, s32);
void Option_SetBgPriorities(s32, s32, s32, s32, s32);
s32 Option_AskYesNo(void);
void Option_ClearTextTilemapRect(s32, s32, s32, s32, s32, s32);
s32 Option_WriteSaveSlot(s32);
void Option_ShowSaveErrorForever(void);
s32 Option_ScanSaveSlots(void);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
void Option_FadeIn(s32, s32);

s32 Option_ConfirmAndSave(s32 a0, s32 a1) {
    u8 *p;
    s32 ret;
    void *scr;

    Option_FadeOut(-6, 1);
    *(vu16 *) 0x4000050 = 0;
    G2x_SetBlendBrightness_((void *) 0x4000050, 0x1b, -6);
    GXx_SetMasterBrightness_((void *) 0x400006c, 0);
    p = G2_GetBG0ScrPtr();
    MIi_CpuCopy16(G2_GetBG2ScrPtr(), p + 0x800, 0x800);
    MIi_CpuCopy16(data_ov115_020e9160.f868, G2_GetBG2ScrPtr(), 0x800);
    data_ov115_020e9160.f0 = 0x200;
    if (a1 == 8) {
        Option_DrawMessage(10, 9, a1, 1, 2, 0);
    } else {
        Option_DrawMessage(9, 9, a1, 1, 2, 0);
    }
    data_ov115_020e9160.f858.f8 = 0x20;
    Option_SetBgPriorities(0, 1, 2, 0, 3);
    *(vu16 *) 0x4000048 = (*(vu16 *) 0x4000048 & ~0x3f) | 0x1f;
    *(vu16 *) 0x400004a = (*(vu16 *) 0x400004a & ~0x3f) | 0x3f;
    *(vu16 *) 0x4000040 = 0x10f8;
    *(vu16 *) 0x4000044 = 0x4088;
    *(vu32 *) 0x4000000 = (*(vu32 *) 0x4000000 & ~0xe000) | 0x2000;
    ret                 = Option_AskYesNo();
    if (ret != 0) {
        Option_ClearTextTilemapRect(2, 9, 0x1c, 4, 1, 2);
        Option_DrawMessage(9, 9, 9, 1, 2, 0);
        if (Option_WriteSaveSlot(a0) == 0) {
            Option_ShowSaveErrorForever();
        }
        if (Option_ScanSaveSlots() == 0) {
            Option_ShowSaveErrorForever();
        }
    }
    data_ov115_020e9160.f85c.f24 = 0;
    data_ov115_020e9160.f85c.b21 = 0;
    *(vu32 *) 0x4000000          = (*(vu32 *) 0x4000000 & ~0xe000);
    GXx_SetMasterBrightness_((void *) 0x400006c, -6);
    G2x_SetBlendBrightness_((void *) 0x4000050, 0x1b, 0);
    G2x_SetBlendAlpha_((void *) 0x4000050, 4, 8, 9, 0xe);
    Option_SetBgPriorities(0, 0, 1, 2, 3);
    *(vu32 *) 0x4000000 = (*(vu32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    scr                 = G2_GetBG2ScrPtr();
    MIi_CpuCopy16(G2_GetBG0ScrPtr() + 0x800, scr, 0x800);
    data_ov115_020e9160.f858.f8 = 1;
    Option_FadeIn(-6, 1);
    return ret;
}
