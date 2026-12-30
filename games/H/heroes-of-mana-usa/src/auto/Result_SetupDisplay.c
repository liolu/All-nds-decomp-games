/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef volatile u32 vu32;
typedef volatile u16 vu16;

extern s16 data_02030644[];

void GX_SetBankForOBJ(s32 a);
void GX_SetBankForOBJExtPltt(s32 a);
void MIi_CpuClear16(u16 v, void *dst, u32 n);
void GX_SetBankForSubOBJ(s32 a);
void GX_SetBankForSubOBJExtPltt(s32 a);
void GX_SetBankForBG(s32 a);
void GX_SetGraphicsMode(u32 a, u32 b, u32 c);
void Result_SetBgPriorities(s32 a, s32 b, s32 c, s32 d, s32 e);
void GX_SetBankForSubBG(s32 a);
void GXS_SetGraphicsMode(s32 a);
void MTX_Scale22_(void *a, s32 b, s32 c);
void MTX_Rot22_(void *a, s32 b, s32 c);
void MTX_Concat22(void *a, void *b, void *c);
void G2x_SetBGyAffine_(void *a, void *b, s32 c, s32 d, s32 e, s32 f);
void *G2_GetBG0ScrPtr(void);
s32 G2S_GetBG0ScrPtr(void);
s32 G2S_GetBG1ScrPtr(void);
void *G2_GetBG1ScrPtr(void);
void *G2_GetBG1CharPtr(void);
s32 G2S_GetBG1CharPtr(void);
void *G2_GetBG0CharPtr(void);
s32 G2S_GetBG0CharPtr(void);
void GX_SetBankForLCDC(s32 a);

void Result_SetupDisplay(void) {
    s32 m28[4];
    s32 m18[4];
    s32 m8[4];

    GX_SetBankForOBJ(2);
    *(vu32 *) 0x4000000 = (*(vu32 *) 0x4000000 & 0xFFCFFFEF) | 0x10 | 0x100000;
    GX_SetBankForOBJExtPltt(0x40);
    MIi_CpuClear16(0, (void *) 0x6400000, 0x20);
    GX_SetBankForSubOBJ(8);
    *(vu32 *) 0x4001000 = (*(vu32 *) 0x4001000 & 0xFFCFFFEF) | 0x10 | 0x100000;
    GX_SetBankForSubOBJExtPltt(0x100);
    MIi_CpuClear16(0, (void *) 0x6600000, 0x20);
    GX_SetBankForBG(0x30);
    GX_SetGraphicsMode(1, 0, 0);
    *(vu32 *) 0x4000000 = (*(vu32 *) 0x4000000 & ~0x1F00) | 0x1F00;
    *(vu32 *) 0x4000000 = *(vu32 *) 0x4000000 & ~0x38000000;
    *(vu32 *) 0x4000000 = *(vu32 *) 0x4000000 & ~0x7000000;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & 0x43) | 0x4 | 0x8000;
    *(vu16 *) 0x400000A = (*(vu16 *) 0x400000A & 0x43) | 0x204;
    *(vu16 *) 0x400000C = (*(vu16 *) 0x400000C & 0x43) | 0xC | 0x8400;
    *(vu16 *) 0x400000E = (*(vu16 *) 0x400000E & 0x43) | 0x8604;
    Result_SetBgPriorities(0, 0, 1, 2, 3);
    *(vu16 *) 0x4000008 = *(vu16 *) 0x4000008 & ~0x40;
    *(vu16 *) 0x400000A = *(vu16 *) 0x400000A & ~0x40;
    *(vu16 *) 0x400000C = *(vu16 *) 0x400000C & ~0x40;
    *(vu16 *) 0x400000E = *(vu16 *) 0x400000E & ~0x40;
    GX_SetBankForSubBG(4);
    GXS_SetGraphicsMode(0);
    *(vu32 *) 0x4001000 = (*(vu32 *) 0x4001000 & ~0x1F00) | 0x1F00;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & 0x43) | 0x14 | 0x8000;
    *(vu16 *) 0x400100A = (*(vu16 *) 0x400100A & 0x43) | 0x204;
    *(vu16 *) 0x400100C = (*(vu16 *) 0x400100C & 0x43) | 0x8404;
    *(vu16 *) 0x400100E = (*(vu16 *) 0x400100E & 0x43) | 0x8604;
    Result_SetBgPriorities(1, 0, 1, 2, 3);
    *(vu16 *) 0x4001008 = *(vu16 *) 0x4001008 & ~0x40;
    *(vu16 *) 0x400100A = *(vu16 *) 0x400100A & ~0x40;
    *(vu16 *) 0x400100C = *(vu16 *) 0x400100C & ~0x40;
    *(vu16 *) 0x400100E = *(vu16 *) 0x400100E & ~0x40;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    *(vu32 *) 0x4000010 = 0x1FE0000;
    *(vu32 *) 0x4000014 = 0;
    *(vu32 *) 0x4000018 = 0;
    *(vu32 *) 0x400001C = 0;
    *(vu32 *) 0x4001010 = 0;
    *(vu32 *) 0x4001014 = 0;
    *(vu32 *) 0x4001018 = 0;
    *(vu32 *) 0x400101C = 0;
    *(vu16 *) 0x4001048 = *(vu16 *) 0x4001048 & ~0x3F;
    *(vu16 *) 0x4001048 = *(vu16 *) 0x4001048 & ~0x3F00;
    MTX_Scale22_(m18, 0x1000, 0x1000);
    MTX_Rot22_(m8, data_02030644[0], data_02030644[1]);
    MTX_Concat22(m18, m8, m28);
    G2x_SetBGyAffine_((void *) 0x4001020, m28, 0, 0, 0, 0);
    G2x_SetBGyAffine_((void *) 0x4001030, m28, 0, 0, 0, 0);
    MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x20);
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x20);
    GX_SetBankForLCDC(1);
    *(vu32 *) 0x4000000 = (*(vu32 *) 0x4000000 & 0xFFBFFF9F) | 0x20;
}
