/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "m2c.h"

typedef struct {
    s32 m[4];
} Mtx22;

typedef struct {
    s16 s;
    s16 c;
} SinCos;

void G2x_SetBGyAffine_(u32, Mtx22 *, s32, s32, s32, s32);
void GX_SetBankForBG(s32);
void GX_SetBankForBGExtPltt(s32);
void GX_SetBankForOBJ(s32);
void GX_SetBankForSubBG(s32);
void GX_SetBankForSubBGExtPltt(s32);
void GX_SetBankForSubOBJ(s32);
void GX_SetGraphicsMode(s32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void MTX_Concat22(Mtx22 *, Mtx22 *, Mtx22 *);
void MTX_Scale22_(Mtx22 *, s32, s32);
void MTX_Rot22_(Mtx22 *, s32, s32);
void GXS_SetGraphicsMode(s32);
void *G2_GetBG0ScrPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG0CharPtr(void);
void Event_SetBgPriorities(s32, s32, s32, s32, s32);
extern SinCos data_02030644;

void Event_SetupDisplay(void) {
    u32 cl7;
    Mtx22 mtx;
    Mtx22 scale;
    Mtx22 rot;

    GX_SetBankForOBJ(2);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & 0xFFCFFFEF) | 0x100010;
    MIi_CpuClear16(0, (void *) 0x06400000, 0x20);
    GX_SetBankForSubOBJ(8);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & 0xFFCFFFEF) | 0x100010;
    MIi_CpuClear16(0, (void *) 0x06600000, 0x20);
    GX_SetBankForBG(1);
    GX_SetGraphicsMode(1, 0, 0);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (0x1F << 8);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x38000000) | (0 << 27);
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x07000000) | (0 << 24);
    *(volatile u16 *) 0x04000008 = (*(volatile u16 *) 0x04000008 & 0x43) | 0x1A18;
    *(volatile u16 *) 0x0400000A = (*(volatile u16 *) 0x0400000A & 0x43) | 0x1B10;
    *(volatile u16 *) 0x0400000C = (*(volatile u16 *) 0x0400000C & 0x43) | 0x1C10;
    *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & 0x43) | 0xDE80;
    cl7                          = 4;
    Event_SetBgPriorities(0, 0, 1, 2, 3);
    *(volatile u16 *) 0x04000008 &= ~0x40;
    *(volatile u16 *) 0x0400000A &= ~0x40;
    *(volatile u16 *) 0x0400000C &= ~0x40;
    *(volatile u16 *) 0x0400000E &= ~0x40;
    GX_SetBankForSubBG(cl7);
    GXS_SetGraphicsMode(0);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (0x1F << 8);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & 0x43) | 0x1A18;
    *(volatile u16 *) 0x0400100A = (*(volatile u16 *) 0x0400100A & 0x43) | 0x1B10;
    *(volatile u16 *) 0x0400100C = (*(volatile u16 *) 0x0400100C & 0x43) | 0x1C10;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & 0x43) | 0xDE80;
    Event_SetBgPriorities(1, 0, 1, 2, 3);
    *(volatile u16 *) 0x04001008 &= ~0x40;
    *(volatile u16 *) 0x0400100A &= ~0x40;
    *(volatile u16 *) 0x0400100C &= ~0x40;
    *(volatile u16 *) 0x0400100E &= ~0x40;
    *(volatile u16 *) 0x04000304 &= ~0x8000;
    *(volatile u32 *) 0x04000010 = 0;
    *(volatile u32 *) 0x04000014 = 0;
    *(volatile u32 *) 0x04000018 = 0;
    *(volatile u32 *) 0x0400001C = 0x100;
    *(volatile u32 *) 0x04001010 = 0;
    *(volatile u32 *) 0x04001014 = 0;
    *(volatile u32 *) 0x04001018 = 0;
    *(volatile u32 *) 0x0400101C = 0xC00000;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F00;
    MTX_Scale22_(&scale, 0x1000, 0x1000);
    MTX_Rot22_(&rot, data_02030644.s, data_02030644.c);
    MTX_Concat22(&scale, &rot, &mtx);
    G2x_SetBGyAffine_(0x04001020, &mtx, 0, 0, 0, 0);
    G2x_SetBGyAffine_(0x04001030, &mtx, 0, 0, 0, 0);
    MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x20);
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x20);
    GX_SetBankForBGExtPltt(0x10);
    GX_SetBankForSubBGExtPltt(0x80);
}
