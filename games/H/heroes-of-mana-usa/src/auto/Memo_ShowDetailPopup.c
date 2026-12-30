#include "m2c.h"

typedef struct TabEnt {
    u32 lo : 3;
    u32 id : 9;
    u32 hi : 20;
    u32 other;
} TabEnt;

typedef struct Cfg {
    u8 pad[4];
    u8 *p;
} Cfg;

typedef struct Misc {
    u8 pad[0x20];
    s16 idx;
} Misc;

void Memo_FadeOut(s32, s32);
void Memo_SyncScreenRegisters(void);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2S_GetBG2ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void Memo_SetBgPriorities(s32, s32, s32, s32, s32);
void Memo_DrawHelpTextBg(s32, s32, s32, s32, s32);
void Memo_DrawTextBg13(s32, s32, s32, s32, s32);
void Memo_DrawItemNameBg(s32, s32, s32, s32, s32);
void Memo_DrawTextBg05(s32, s32, s32, s32, s32);
void Memo_DrawTextBg04(s32, s32, s32, s32, s32);
void Memo_DrawSubScreen(void);
void VBlankIntrWaitInGame(void);
s32 Memo_GetCategoryHelpTextId(s32);
void Memo_WaitTap(s32);
void G2x_SetBlendAlpha_(void *, s32, s32, s32, s32);
void Memo_FadeIn(s32, s32);

extern Cfg *data_0203673c;
typedef struct S2 {
    u32 p0;
    s32 f4;
    u8 pad8[0xaa4];
    void *faac;
    u32 fab0;
} S2;

extern S2 data_ov117_020f23c0;
extern TabEnt data_ov117_020f2e74[];
extern Misc data_ov117_020f3d74;
typedef struct S3 {
    u32 p0;
    u32 v;
} S3;

extern S3 data_ov117_020f3d98;

void Memo_ShowDetailPopup(s32 arg0, u32 arg1) {
    u8 *p;

    Memo_FadeOut(-6, 2);
    Memo_SyncScreenRegisters();
    *(s16 *) 0x4001050 = 0;
    G2x_SetBlendBrightness_((void *) 0x4001050, 0x1b, -6);
    GXx_SetMasterBrightness_((void *) 0x400106c, 0);
    *(u32 *) 0x4001000 = (*(u32 *) 0x4001000 & ~0x1f00) | 0x1b00;
    MIi_CpuCopy16(data_ov117_020f23c0.faac, (u8 *) G2S_GetBG2ScrPtr() + 0x800, 0x800);
    Memo_SetBgPriorities(1, 1, 1, 0, 3);
    data_ov117_020f23c0.f4 = 0x2a0;
    if (data_ov117_020f3d74.idx != -1) {
        p = data_0203673c->p + 8 + (data_ov117_020f2e74[data_ov117_020f3d74.idx].id << 5);
    }
    switch (arg1) {
        case 0:
            Memo_DrawHelpTextBg(2, 8, arg0, 1, 7);
            break;
        case 1:
            Memo_DrawTextBg13(2, 8, *(u16 *) (p + 8), 1, 7);
            break;
        case 2:
            Memo_DrawTextBg13(2, 8, *(u16 *) (p + 0xa), 1, 7);
            break;
        case 3:
            Memo_DrawItemNameBg(2, 8, arg0, 1, 7);
            Memo_DrawTextBg05(2, 0xa, arg0, 1, 7);
            Memo_DrawTextBg04(2, 0xc, arg0, 1, 7);
            break;
        case 4:
            data_ov117_020f3d98.v = (data_ov117_020f3d98.v & ~0xff) | 1;
            Memo_DrawSubScreen();
            Memo_SetBgPriorities(1, 1, 2, 0, 3);
            VBlankIntrWaitInGame();
            data_ov117_020f23c0.f4 = 0x2a0;
            Memo_DrawHelpTextBg(2, 8, Memo_GetCategoryHelpTextId(arg0), 1, 7);
            break;
    }
    *(u32 *) 0x4001000 = (*(u32 *) 0x4001000 & ~0x1f00) | 0x1f00;
    Memo_WaitTap(0);
    Memo_SyncScreenRegisters();
    GXx_SetMasterBrightness_((void *) 0x400106c, -6);
    G2x_SetBlendBrightness_((void *) 0x4001050, 0x1b, 0);
    G2x_SetBlendAlpha_((void *) 0x4001050, 4, 8, 9, 0xe);
    data_ov117_020f3d98.v = data_ov117_020f3d98.v & ~0xff;
    Memo_DrawSubScreen();
    Memo_SetBgPriorities(1, 0, 1, 2, 3);
    *(u32 *) 0x4001000 = (*(u32 *) 0x4001000 & ~0x1f00) | 0x1f00;
    {
        u8 *q = G2S_GetBG2ScrPtr();
        MIi_CpuCopy16(G2_GetBG2ScrPtr(), q + 0x800, 0x800);
    }
    Memo_FadeIn(-6, 2);
    data_ov117_020f23c0.fab0 |= 0x4000000;
}
