/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"

typedef volatile u32 vu32;
typedef volatile u16 vu16;

extern s16 FX_SinCosTable_[];

void GX_SetBankForOBJ(s32);
void GX_SetBankForOBJExtPltt(s32);
void MIi_CpuClear16(u16, void *dst, u32);
void GX_SetBankForSubOBJ(s32);
void GX_SetBankForSubOBJExtPltt(s32);
void GX_SetBankForBG(s32);
void GX_SetGraphicsMode(u32, u32, u32);
void Result_SetBgPriorities(s32, s32, s32, s32, s32);
void GX_SetBankForSubBG(s32);
void GXS_SetGraphicsMode(s32);
void MTX_Scale22_(void *, s32, s32);
void MTX_Rot22_(void *, s32, s32);
void MTX_Concat22(void *, void *, void *);
void G2x_SetBGyAffine_(void *, void *, s32, s32, s32, s32);
void *G2_GetBG0ScrPtr(void);
s32 G2S_GetBG0ScrPtr(void);
void *G2_GetBG0CharPtr(void);
s32 G2S_GetBG0CharPtr(void);
void GX_SetBankForLCDC(s32);

void Result_InitVideo(void) {
    s32 affine[4];
    s32 scale[4];
    s32 rot[4];

    GX_SetBankForOBJ(2);
    *(vu32 *) REG_DISPCNT_ADDR = (*(vu32 *) REG_DISPCNT_ADDR & 0xFFCFFFEF) | 0x10 | 0x100000;
    GX_SetBankForOBJExtPltt(0x40);
    MIi_CpuClear16(0, (void *) HW_OBJ_VRAM, 0x20);
    GX_SetBankForSubOBJ(8);
    *(vu32 *) REG_DB_DISPCNT_ADDR = (*(vu32 *) REG_DB_DISPCNT_ADDR & 0xFFCFFFEF) | 0x10 | 0x100000;
    GX_SetBankForSubOBJExtPltt(0x100);
    MIi_CpuClear16(0, (void *) HW_DB_OBJ_VRAM, 0x20);
    GX_SetBankForBG(0x30);
    GX_SetGraphicsMode(1, 0, 0);
    *(vu32 *) REG_DISPCNT_ADDR = (*(vu32 *) REG_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    *(vu32 *) REG_DISPCNT_ADDR &= ~0x38000000;
    *(vu32 *) REG_DISPCNT_ADDR &= ~0x7000000;
    *(vu16 *) REG_BG0CNT_ADDR = (*(vu16 *) REG_BG0CNT_ADDR & 0x43) | 0x4 | 0x8000;
    *(vu16 *) REG_BG1CNT_ADDR = (*(vu16 *) REG_BG1CNT_ADDR & 0x43) | 0x204;
    *(vu16 *) REG_BG2CNT_ADDR = (*(vu16 *) REG_BG2CNT_ADDR & 0x43) | 0xC | 0x8400;
    *(vu16 *) REG_BG3CNT_ADDR = (*(vu16 *) REG_BG3CNT_ADDR & 0x43) | 0x8604;
    Result_SetBgPriorities(0, 0, 1, 2, 3);
    *(vu16 *) REG_BG0CNT_ADDR &= ~0x40;
    *(vu16 *) REG_BG1CNT_ADDR &= ~0x40;
    *(vu16 *) REG_BG2CNT_ADDR &= ~0x40;
    *(vu16 *) REG_BG3CNT_ADDR &= ~0x40;
    GX_SetBankForSubBG(4);
    GXS_SetGraphicsMode(0);
    *(vu32 *) REG_DB_DISPCNT_ADDR = (*(vu32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    *(vu16 *) REG_DB_BG0CNT_ADDR  = (*(vu16 *) REG_DB_BG0CNT_ADDR & 0x43) | 0x14 | 0x8000;
    *(vu16 *) REG_DB_BG1CNT_ADDR  = (*(vu16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x204;
    *(vu16 *) REG_DB_BG2CNT_ADDR  = (*(vu16 *) REG_DB_BG2CNT_ADDR & 0x43) | 0x8404;
    *(vu16 *) REG_DB_BG3CNT_ADDR  = (*(vu16 *) REG_DB_BG3CNT_ADDR & 0x43) | 0x8604;
    Result_SetBgPriorities(1, 0, 1, 2, 3);
    *(vu16 *) REG_DB_BG0CNT_ADDR &= ~0x40;
    *(vu16 *) REG_DB_BG1CNT_ADDR &= ~0x40;
    *(vu16 *) REG_DB_BG2CNT_ADDR &= ~0x40;
    *(vu16 *) REG_DB_BG3CNT_ADDR &= ~0x40;
    *(vu16 *) REG_POWCNT_ADDR    = *(vu16 *) REG_POWCNT_ADDR & ~0x8000;
    *(vu32 *) REG_BG0OFS_ADDR    = 0x1FE0000;
    *(vu32 *) REG_BG1OFS_ADDR    = 0;
    *(vu32 *) REG_BG2OFS_ADDR    = 0;
    *(vu32 *) REG_BG3OFS_ADDR    = 0;
    *(vu32 *) REG_DB_BG0OFS_ADDR = 0;
    *(vu32 *) REG_DB_BG1OFS_ADDR = 0;
    *(vu32 *) REG_DB_BG2OFS_ADDR = 0;
    *(vu32 *) REG_DB_BG3OFS_ADDR = 0;
    *(vu16 *) REG_DB_WININ_ADDR &= ~0x3F;
    *(vu16 *) REG_DB_WININ_ADDR &= ~0x3F00;
    MTX_Scale22_(scale, 0x1000, 0x1000);
    MTX_Rot22_(rot, FX_SinCosTable_[0], FX_SinCosTable_[1]);
    MTX_Concat22(scale, rot, affine);
    G2x_SetBGyAffine_((void *) REG_DB_BG2PA_ADDR, affine, 0, 0, 0, 0);
    G2x_SetBGyAffine_((void *) REG_DB_BG3PA_ADDR, affine, 0, 0, 0, 0);
    MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x20);
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x20);
    GX_SetBankForLCDC(1);
    *(vu32 *) REG_DISPCNT_ADDR = (*(vu32 *) REG_DISPCNT_ADDR & 0xFFBFFF9F) | 0x20;
}
