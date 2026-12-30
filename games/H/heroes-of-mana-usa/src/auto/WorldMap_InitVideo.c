#include "hwregs.h"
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
    *(Ov111vu32 *) REG_LIGHT_VECTOR_ADDR =
        ((x >> 3) & 0x3FF) | (((y >> 3) & 0x3FF) << 10) | (((z >> 3) & 0x3FF) << 20) | (id << 30);
}
static inline void G3_LightColor(s32 id, u16 c) {
    *(Ov111vu32 *) REG_LIGHT_COLOR_ADDR = (id << 30) | c;
}
static inline void G3_Perspective(s32 fovySin, s32 fovyCos, s32 aspect, s32 n, s32 f, void *mtx) {
    G3i_PerspectiveW_(fovySin, fovyCos, aspect, n, f, 0x1000, 1, mtx);
}

void WorldMap_InitVideo(void) {
    s32 powerControl;
    s32 zero;

    s32 affine[4];
    s32 scaleMtx[4];
    s32 rotMtx[4];

    G3X_Init();
    G3X_InitMtxStack();
    GX_SetBankForTex(0xB);
    GX_SetBankForTexPltt(0x40);
    GX_SetBankForOBJ(0x20);
    *(Ov111vu32 *) REG_DISPCNT_ADDR = (*(Ov111vu32 *) REG_DISPCNT_ADDR & 0xFFCFFFEF) | 0x10 | 0x100000;
    MIi_CpuClear16(0, (void *) HW_OBJ_VRAM, 0x20);
    GX_SetBankForSubOBJ(0x100);
    *(Ov111vu32 *) REG_DB_DISPCNT_ADDR = (*(Ov111vu32 *) REG_DB_DISPCNT_ADDR & 0xFFCFFFEF) | 0x10 | 0x100000;
    MIi_CpuClear16(0, (void *) HW_DB_OBJ_VRAM, 0x20);
    GX_SetBankForBG(0x10);
    GX_SetGraphicsMode(1, 0, 1);
    *(Ov111vu32 *) REG_DISPCNT_ADDR = (*(Ov111vu32 *) REG_DISPCNT_ADDR & ~0x1F00) | 0x1700;
    *(Ov111vu32 *) REG_DISPCNT_ADDR &= ~0x38000000;
    *(Ov111vu32 *) REG_DISPCNT_ADDR &= ~0x7000000;
    *(Ov111vu16 *) REG_BG0CNT_ADDR = (*(Ov111vu16 *) REG_BG0CNT_ADDR & 0x43) | 0x4;
    *(Ov111vu16 *) REG_BG1CNT_ADDR = (*(Ov111vu16 *) REG_BG1CNT_ADDR & 0x43) | 0x204;
    *(Ov111vu16 *) REG_BG2CNT_ADDR = (*(Ov111vu16 *) REG_BG2CNT_ADDR & 0x43) | 0x400 | 0xC;
    *(Ov111vu16 *) REG_BG3CNT_ADDR = (*(Ov111vu16 *) REG_BG3CNT_ADDR & 0x43) | 0x604;
    WorldMap_SetBgPriorities(0, 3, 2, 1, 2);
    *(Ov111vu16 *) REG_BG0CNT_ADDR &= ~0x40;
    *(Ov111vu16 *) REG_BG1CNT_ADDR &= ~0x40;
    *(Ov111vu16 *) REG_BG2CNT_ADDR &= ~0x40;
    *(Ov111vu16 *) REG_BG3CNT_ADDR &= ~0x40;
    GX_SetBankForSubBG(4);
    GXS_SetGraphicsMode(0);
    *(Ov111vu32 *) REG_DB_DISPCNT_ADDR = (*(Ov111vu32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    *(Ov111vu16 *) REG_DB_BG0CNT_ADDR  = (*(Ov111vu16 *) REG_DB_BG0CNT_ADDR & 0x43) | 0x14;
    *(Ov111vu16 *) REG_DB_BG1CNT_ADDR  = (*(Ov111vu16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x20C;
    *(Ov111vu16 *) REG_DB_BG2CNT_ADDR  = (*(Ov111vu16 *) REG_DB_BG2CNT_ADDR & 0x43) | 0x4 | 0x400;
    *(Ov111vu16 *) REG_DB_BG3CNT_ADDR  = (*(Ov111vu16 *) REG_DB_BG3CNT_ADDR & 0x43) | 0x604;
    WorldMap_SetBgPriorities(1, 0, 1, 2, 3);
    *(Ov111vu16 *) REG_DB_BG0CNT_ADDR &= ~0x40;
    *(Ov111vu16 *) REG_DB_BG1CNT_ADDR &= ~0x40;
    *(Ov111vu16 *) REG_DB_BG2CNT_ADDR &= ~0x40;
    *(Ov111vu16 *) REG_DB_BG3CNT_ADDR &= ~0x40;
    zero                              = 0;
    powerControl                      = *(Ov111vu16 *) REG_POWCNT_ADDR & ~0x8000;
    *(Ov111vu16 *) REG_POWCNT_ADDR    = powerControl;
    *(Ov111vu32 *) REG_BG0OFS_ADDR    = zero;
    *(Ov111vu32 *) REG_BG1OFS_ADDR    = 0;
    *(Ov111vu32 *) REG_BG2OFS_ADDR    = 0;
    *(Ov111vu32 *) REG_BG3OFS_ADDR    = 0;
    *(Ov111vu32 *) REG_DB_BG0OFS_ADDR = 0;
    *(Ov111vu32 *) REG_DB_BG1OFS_ADDR = 0;
    *(Ov111vu32 *) REG_DB_BG2OFS_ADDR = 0;
    *(Ov111vu32 *) REG_DB_BG3OFS_ADDR = 0;
    *(Ov111vu16 *) REG_DB_WININ_ADDR &= ~0x3F;
    *(Ov111vu16 *) REG_DB_WININ_ADDR &= ~0x3F00;
    *(Ov111vu16 *) REG_DISP3DCNT_ADDR    = *(Ov111vu16 *) REG_DISP3DCNT_ADDR & ~0x3002;
    *(Ov111vu16 *) REG_DISP3DCNT_ADDR    = (*(Ov111vu16 *) REG_DISP3DCNT_ADDR & ~0x3000) | 0x10;
    *(Ov111vu32 *) REG_SWAP_BUFFERS_ADDR = 2;
    G3X_SetClearColor(0, 0x1F, 0x7FFF, 0x3F, 0);
    *(Ov111vu32 *) REG_VIEWPORT_ADDR = 0xBFFF0000;
    MTX_Scale22_(scaleMtx, 0x1000, 0x1000);
    MTX_Rot22_(rotMtx, FX_SinCosTable_[0], FX_SinCosTable_[1]);
    MTX_Concat22(scaleMtx, rotMtx, affine);
    G2x_SetBGyAffine_((void *) REG_DB_BG2PA_ADDR, affine, 0, 0, 0, 0);
    G2x_SetBGyAffine_((void *) REG_DB_BG3PA_ADDR, affine, 0, 0, 0, 0);
    G3_Perspective(0x800, 0xDDB, 0x1555, 0x1000, 0x190000, 0);
    *(Ov111vu32 *) REG_MTX_STORE_ADDR = 0;
    MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x20);
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x20);
    G3_LightVector(0, 0, 0, -0x1000);
    G3_LightColor(0, 0x7FFF);
    G3X_SetFog(0, 0, 0, 0);
}
