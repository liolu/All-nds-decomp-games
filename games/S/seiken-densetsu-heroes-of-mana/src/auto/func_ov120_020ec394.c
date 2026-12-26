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

extern Gs data_ov120_020ef63c;
extern Hs data_ov120_020f0080;
void func_ov120_020e6214(s32, s32);
void func_ov120_020ebf08(void);
void G2x_SetBlendBrightness_(void *, s32, s32);
void GXx_SetMasterBrightness_(void *, s32);
void *G2S_GetBG2ScrPtr(void);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(s32, s32, s32);
void func_ov120_020e4d00(s32, s32, s32, s32, s32);
void func_ov120_020e7850(s32, s32, s32, s32, s32);
void func_ov120_020e7914(s32, s32, s32, s32, s32);
void func_ov120_020e78b4(s32, s32, s32, s32, s32);
void func_ov120_020eb11c(void);
void VBlankIntrWaitInGame(void);
s32 func_ov120_020ec300(s32);
void func_ov120_020e7aa4(s32, s32, s32, s32, s32);
void func_ov120_020e63d0(s32);
void func_0200af18(void *, s32, s32, s32, s32);
void func_ov120_020e6170(s32, s32);

void func_ov120_020ec394(s32 a, s32 mode) {
    void *p;
    func_ov120_020e6214(-6, 2);
    func_ov120_020ebf08();
    *(volatile u16 *) 0x4001050 = 0;
    G2x_SetBlendBrightness_((void *) 0x4001050, 0x1B, 0x1B - 0x21);
    GXx_SetMasterBrightness_((void *) 0x400106C, 0);
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1F00) | 0x1B00;
    MIi_CpuCopy16(data_ov120_020ef63c.wa40, (s32) G2S_GetBG2ScrPtr() + 0x800, 0x800);
    func_ov120_020e4d00(1, 1, 1, 0, 3);
    data_ov120_020ef63c.w4 = 0x2A0;
    switch (mode) {
        case 1:
            func_ov120_020e7850(2, 8, a, 1, 7);
            func_ov120_020e7914(2, 0xA, a, 1, 7);
            func_ov120_020e78b4(2, 0xC, a, 1, 7);
            break;
        case 2:
            data_ov120_020f0080.w4 = (data_ov120_020f0080.w4 & ~0xFF) | 1;
            func_ov120_020eb11c();
            func_ov120_020e4d00(1, 1, 2, 0, 3);
            VBlankIntrWaitInGame();
            data_ov120_020ef63c.w4 = 0x2A0;
            func_ov120_020e7aa4(2, 8, func_ov120_020ec300(a), 1, 7);
            break;
    }
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1F00) | 0x1F00;
    func_ov120_020e63d0(0);
    func_ov120_020ebf08();
    GXx_SetMasterBrightness_((void *) 0x400106C, -6);
    G2x_SetBlendBrightness_((void *) 0x4001050, 0x1B, 0);
    func_0200af18((void *) 0x4001050, 4, 8, 9, 0xE);
    data_ov120_020f0080.w4 = data_ov120_020f0080.w4 & ~0xFF;
    func_ov120_020eb11c();
    func_ov120_020e4d00(1, 0, 1, 2, 3);
    *(volatile u32 *) 0x4001000 = (*(volatile u32 *) 0x4001000 & ~0x1F00) | 0x1F00;
    p                           = G2S_GetBG2ScrPtr();
    MIi_CpuCopy16((s32) G2_GetBG2ScrPtr(), (s32) p + 0x800, 0x800);
    func_ov120_020e6170(-6, 2);
    data_ov120_020ef63c.wa14 |= 0x40000;
}
