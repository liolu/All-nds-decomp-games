#include "m2c.h"
#include "ov111.h"

void G3X_Init(void);
void G3X_InitMtxStack(void);
void GX_SetBankForTex(s32 a);
void GX_SetBankForTexPltt(s32 a);
void GX_SetBankForOBJ(s32 a);
void MIi_CpuClear16(u16 v, void *dst, u32 n);
void GX_SetBankForSubOBJ(s32 a);
void GX_SetBankForBG(s32 a);
void GX_SetGraphicsMode(u32 a, u32 b, u32 c);
void WorldMap_SetBgPriorities(s32 a, s32 b, s32 c, s32 d, s32 e);
void GX_SetBankForSubBG(s32 a);
void GXS_SetGraphicsMode(s32 a);
void G3X_SetClearColor(u16 a, s32 b, s32 c, s32 d, s32 e);
void MTX_Scale22_(void *a, s32 b, s32 c);
void MTX_Rot22_(void *a, s32 b, s32 c);
void MTX_Concat22(void *a, void *b, void *c);
void G2x_SetBGyAffine_(void *a, void *b, s32 c, s32 d, s32 e, s32 f);
void G3i_PerspectiveW_(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, void *h);
void *G2_GetBG0ScrPtr(void);
void *G2S_GetBG0ScrPtr(void);
void *G2_GetBG0CharPtr(void);
void *G2S_GetBG0CharPtr(void);
void G3X_SetFog(s32 a, s32 b, s32 c, s32 d);

static inline void G3_LightVector(s32 id, s16 x, s16 y, s16 z) {
    *(Ov111vu32 *) 0x40004C8 = (((x >> 3) & 0x3FF) | (((y >> 3) & 0x3FF) << 10) | (((z >> 3) & 0x3FF) << 20) | (id << 30));
}
static inline void G3_LightColor(s32 id, u16 c) {
    *(Ov111vu32 *) 0x40004CC = (u32) ((id << 30) | c);
}
static inline void G3_Perspective(s32 fovySin, s32 fovyCos, s32 aspect, s32 n, s32 f, void *mtx) {
    G3i_PerspectiveW_(fovySin, fovyCos, aspect, n, f, 0x1000, 1, mtx);
}

void WorldMap_InitVideo(void) {
    s32 set1;
    s32 set2;

    s32 m28[4];
    s32 m18[4];
    s32 m8[4];

    G3X_Init();
    G3X_InitMtxStack();
    GX_SetBankForTex(0xB);
    GX_SetBankForTexPltt(0x40);
    GX_SetBankForOBJ(0x20);
    *(Ov111vu32 *) 0x4000000 = (*(Ov111vu32 *) 0x4000000 & 0xFFCFFFEF) | 0x10 | 0x100000;
    MIi_CpuClear16(0, (void *) 0x6400000, 0x20);
    GX_SetBankForSubOBJ(0x100);
    *(Ov111vu32 *) 0x4001000 = (*(Ov111vu32 *) 0x4001000 & 0xFFCFFFEF) | 0x10 | 0x100000;
    MIi_CpuClear16(0, (void *) 0x6600000, 0x20);
    GX_SetBankForBG(0x10);
    GX_SetGraphicsMode(1, 0, 1);
    *(Ov111vu32 *) 0x4000000 = (*(Ov111vu32 *) 0x4000000 & ~0x1F00) | 0x1700;
    *(Ov111vu32 *) 0x4000000 = *(Ov111vu32 *) 0x4000000 & ~0x38000000;
    *(Ov111vu32 *) 0x4000000 = *(Ov111vu32 *) 0x4000000 & ~0x7000000;
    *(Ov111vu16 *) 0x4000008 = (*(Ov111vu16 *) 0x4000008 & 0x43) | 0x4;
    *(Ov111vu16 *) 0x400000A = (*(Ov111vu16 *) 0x400000A & 0x43) | 0x204;
    *(Ov111vu16 *) 0x400000C = (*(Ov111vu16 *) 0x400000C & 0x43) | 0x400 | 0xC;
    *(Ov111vu16 *) 0x400000E = (*(Ov111vu16 *) 0x400000E & 0x43) | 0x604;
    WorldMap_SetBgPriorities(0, 3, 2, 1, 2);
    *(Ov111vu16 *) 0x4000008 = *(Ov111vu16 *) 0x4000008 & ~0x40;
    *(Ov111vu16 *) 0x400000A = *(Ov111vu16 *) 0x400000A & ~0x40;
    *(Ov111vu16 *) 0x400000C = *(Ov111vu16 *) 0x400000C & ~0x40;
    *(Ov111vu16 *) 0x400000E = *(Ov111vu16 *) 0x400000E & ~0x40;
    GX_SetBankForSubBG(4);
    GXS_SetGraphicsMode(0);
    *(Ov111vu32 *) 0x4001000 = (*(Ov111vu32 *) 0x4001000 & ~0x1F00) | 0x1F00;
    *(Ov111vu16 *) 0x4001008 = (*(Ov111vu16 *) 0x4001008 & 0x43) | 0x14;
    *(Ov111vu16 *) 0x400100A = (*(Ov111vu16 *) 0x400100A & 0x43) | 0x20C;
    *(Ov111vu16 *) 0x400100C = (*(Ov111vu16 *) 0x400100C & 0x43) | 0x4 | 0x400;
    *(Ov111vu16 *) 0x400100E = (*(Ov111vu16 *) 0x400100E & 0x43) | 0x604;
    WorldMap_SetBgPriorities(1, 0, 1, 2, 3);
    *(Ov111vu16 *) 0x4001008 = *(Ov111vu16 *) 0x4001008 & ~0x40;
    *(Ov111vu16 *) 0x400100A = *(Ov111vu16 *) 0x400100A & ~0x40;
    *(Ov111vu16 *) 0x400100C = *(Ov111vu16 *) 0x400100C & ~0x40;
    *(Ov111vu16 *) 0x400100E = *(Ov111vu16 *) 0x400100E & ~0x40;
    set2                     = 0;
    set1                     = *(Ov111vu16 *) 0x4000304 & ~0x8000;
    *(Ov111vu16 *) 0x4000304 = set1;
    *(Ov111vu32 *) 0x4000010 = set2;
    *(Ov111vu32 *) 0x4000014 = 0;
    *(Ov111vu32 *) 0x4000018 = 0;
    *(Ov111vu32 *) 0x400001C = 0;
    *(Ov111vu32 *) 0x4001010 = 0;
    *(Ov111vu32 *) 0x4001014 = 0;
    *(Ov111vu32 *) 0x4001018 = 0;
    *(Ov111vu32 *) 0x400101C = 0;
    *(Ov111vu16 *) 0x4001048 = *(Ov111vu16 *) 0x4001048 & ~0x3F;
    *(Ov111vu16 *) 0x4001048 = *(Ov111vu16 *) 0x4001048 & ~0x3F00;
    *(Ov111vu16 *) 0x4000060 = *(Ov111vu16 *) 0x4000060 & ~0x3002;
    *(Ov111vu16 *) 0x4000060 = (*(Ov111vu16 *) 0x4000060 & ~0x3000) | 0x10;
    *(Ov111vu32 *) 0x4000540 = 2;
    G3X_SetClearColor(0, 0x1F, 0x7FFF, 0x3F, 0);
    *(Ov111vu32 *) 0x4000580 = 0xBFFF0000;
    MTX_Scale22_(m18, 0x1000, 0x1000);
    MTX_Rot22_(m8, data_02030644[0], data_02030644[1]);
    MTX_Concat22(m18, m8, m28);
    G2x_SetBGyAffine_((void *) 0x4001020, m28, 0, 0, 0, 0);
    G2x_SetBGyAffine_((void *) 0x4001030, m28, 0, 0, 0, 0);
    G3_Perspective(0x800, 0xDDB, 0x1555, 0x1000, 0x190000, 0);
    *(Ov111vu32 *) 0x400044C = 0;
    MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x20);
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x20);
    G3_LightVector(0, 0, 0, -0x1000);
    G3_LightColor(0, 0x7FFF);
    G3X_SetFog(0, 0, 0, 0);
}
