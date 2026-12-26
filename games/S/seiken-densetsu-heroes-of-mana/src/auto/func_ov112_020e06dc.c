#include "m2c.h"

typedef struct {
    u32 w0;
    u8 pad[0x43c];
    s32 f440;
    u8 pad2[8];
    s32 f44c;
} G;

extern G data_ov112_020e7668;
extern u32 data_ov112_020e7afc[];

void func_ov112_020dd930(s32, s32, s32);
void func_ov112_020e0324(void);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2_GetBG2ScrPtr(void);
void *G2S_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void func_ov112_020dc8c4(s32, s32, s32, s32, s32);
void func_ov112_020df530(s32, s32, s32, s32, s32);
void func_ov112_020df5f4(s32, s32, s32, s32, s32);
void func_ov112_020df594(s32, s32, s32, s32, s32);
void func_ov112_020df77c(s32, s32, s32, s32, s32);
void func_ov112_020df840(s32, s32, s32, s32, s32);
void func_ov112_020df7e0(s32, s32, s32, s32, s32);
void func_ov112_020df8a4(s32, s32, s32, s32, s32);
void func_ov112_020df970(s32, s32, s32, s32, s32);
void func_ov112_020df90c(s32, s32, s32, s32, s32);
void func_ov112_020df9d8(s32, s32, s32, s32, s32, s32);
void func_ov112_020ddb4c(s32);
void func_0200af18(void *, s32, s32, s32, s32);
void func_ov112_020dd88c(s32, s32, s32);

void func_ov112_020e06dc(s32 a, s32 mode) {
    s32 x;
    s32 y;
    void *p;

    func_ov112_020dd930(-6, 1, 2);
    func_ov112_020e0324();
    *(u16 *) 0x4000050 = 0;
    G2x_SetBlendBrightness_((void *) 0x4000050, 0x1b, -6);
    GXx_SetMasterBrightness_((void *) 0x400006c, 0);
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1b00;
    if ((u32) (mode - 9) <= 1) {
        MIi_CpuCopy16((void *) data_ov112_020e7668.f440, G2_GetBG2ScrPtr(), 0x800);
    } else {
        MIi_CpuCopy16((void *) data_ov112_020e7668.f44c, G2_GetBG2ScrPtr(), 0x800);
    }
    func_ov112_020dc8c4(0, 1, 2, 0, 3);
    x                      = 0;
    y                      = 0;
    data_ov112_020e7668.w0 = 0x300;
    switch (mode) {
        case 6:
            func_ov112_020df530(2, 8, data_ov112_020e7afc[a + *((u8 *) data_ov112_020e7afc + 0xd52)] >> 16, 1, 2);
            func_ov112_020df5f4(2, 0xa, data_ov112_020e7afc[a + *((u8 *) data_ov112_020e7afc + 0xd52)] >> 16, 1, 2);
            func_ov112_020df594(2, 0xc, data_ov112_020e7afc[a + *((u8 *) data_ov112_020e7afc + 0xd52)] >> 16, 1, 2);
            break;
        case 7:
            func_ov112_020df77c(2, 8, data_ov112_020e7afc[a + *((u8 *) data_ov112_020e7afc + 0xd52)] >> 16, 1, 2);
            func_ov112_020df840(2, 0xa, data_ov112_020e7afc[a + *((u8 *) data_ov112_020e7afc + 0xd52)] >> 16, 1, 2);
            func_ov112_020df7e0(2, 0xc, data_ov112_020e7afc[a + *((u8 *) data_ov112_020e7afc + 0xd52)] >> 16, 1, 2);
            break;
        case 8:
            func_ov112_020df8a4(2, 8, (data_ov112_020e7afc[a + *((u8 *) data_ov112_020e7afc + 0xd52)] << 16) >> 24, 1, 2);
            func_ov112_020df970(2, 0xa, (data_ov112_020e7afc[a + *((u8 *) data_ov112_020e7afc + 0xd52)] << 16) >> 24, 1, 2);
            func_ov112_020df90c(2, 0xc, (data_ov112_020e7afc[a + *((u8 *) data_ov112_020e7afc + 0xd52)] << 16) >> 24, 1, 2);
            break;
        case 9:
            y = 1;
            func_ov112_020df9d8(4, 8, y, y, 2, x);
            break;
        case 10:
            y = 1;
            func_ov112_020df9d8(7, 8, 8, y, 2, x);
            break;
        default:
            break;
    }
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    func_ov112_020ddb4c(y);
    func_ov112_020e0324();
    GXx_SetMasterBrightness_((void *) 0x400006c, -6);
    G2x_SetBlendBrightness_((void *) 0x4000050, 0x1b, 0);
    func_0200af18((void *) 0x4000050, 4, 8, 9, 0xe);
    func_ov112_020dc8c4(0, 0, 1, 2, 3);
    *(u32 *) 0x4000000 = (*(u32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    p                  = G2_GetBG2ScrPtr();
    MIi_CpuCopy16((u8 *) G2S_GetBG2ScrPtr() + 0x800, p, 0x800);
    func_ov112_020dd88c(-6, 1, 2);
}
