#include "hwregs.h"
#include "m2c.h"
#include "ov122_state.h"

typedef volatile u32 vu32;
typedef volatile u16 vu16;

extern s16 FX_SinCosTable_[];
extern WifiWork sWifiWork;

void GX_SetBankForOBJ(s32 a);
void GX_SetBankForOBJExtPltt(s32 a);
void MIi_CpuClear16(u16 v, void *dst, u32 n);
void GX_SetBankForSubOBJ(s32 a);
void GX_SetBankForSubOBJExtPltt(s32 a);
void GX_SetBankForBG(s32 a);
void GX_SetGraphicsMode(u32 a, u32 b, u32 c);
void Wifi_SetBgPriorities(s32 a, s32 b, s32 c, s32 d, s32 e);
void GX_SetBankForSubBG(s32 a);
void GXS_SetGraphicsMode(s32 a);
void MTX_Scale22_(void *a, s32 b, s32 c);
void MTX_Rot22_(void *a, s32 b, s32 c);
void MTX_Concat22(void *a, void *b, void *c);
void G2x_SetBGyAffine_(void *a, void *b, s32 c, s32 d, s32 e, s32 f);
void *G2_GetBG0ScrPtr(void);
s32 G2S_GetBG0ScrPtr(void);
void *G2_GetBG0CharPtr(void);
s32 G2S_GetBG0CharPtr(void);
void GX_SetBankForLCDC(s32 a);

void Wifi_InitVideo(void) {
    s32 matrix[4];
    s32 scaleMtx[4];
    s32 rotMtx[4];
    u32 bgControlBits;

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
    bgControlBits              = 0x8404;
    *(vu32 *) REG_DISPCNT_ADDR &= ~0x38000000;
    *(vu32 *) REG_DISPCNT_ADDR &= ~0x7000000;
    *(vu16 *) REG_BG0CNT_ADDR = (*(vu16 *) REG_BG0CNT_ADDR & 0x43) | 0xC | 0x8000;
    *(vu16 *) REG_BG1CNT_ADDR = (*(vu16 *) REG_BG1CNT_ADDR & 0x43) | 0x204;
    *(vu16 *) REG_BG2CNT_ADDR = (*(vu16 *) REG_BG2CNT_ADDR & 0x43) | bgControlBits;
    *(vu16 *) REG_BG3CNT_ADDR = ((*(vu16 *) REG_BG3CNT_ADDR & 0x43) | 0x204) | 0x8400;
    Wifi_SetBgPriorities(0, 0, 1, 2, 3);
    *(vu16 *) REG_BG0CNT_ADDR &= ~0x40;
    *(vu16 *) REG_BG1CNT_ADDR &= ~0x40;
    *(vu16 *) REG_BG2CNT_ADDR &= ~0x40;
    *(vu16 *) REG_BG3CNT_ADDR &= ~0x40;
    GX_SetBankForSubBG(4);
    GXS_SetGraphicsMode(0);
    bgControlBits                 = 0x8604;
    *(vu32 *) REG_DB_DISPCNT_ADDR = (*(vu32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | 0x1F00;
    *(vu16 *) REG_DB_BG0CNT_ADDR  = (*(vu16 *) REG_DB_BG0CNT_ADDR & 0x43) | 0x14 | 0x8000;
    *(vu16 *) REG_DB_BG1CNT_ADDR  = (*(vu16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x20C;
    *(vu16 *) REG_DB_BG2CNT_ADDR  = (*(vu16 *) REG_DB_BG2CNT_ADDR & 0x43) | 0x8404;
    *(vu16 *) REG_DB_BG3CNT_ADDR  = (*(vu16 *) REG_DB_BG3CNT_ADDR & 0x43) | bgControlBits;
    Wifi_SetBgPriorities(1, 0, 1, 2, 3);
    *(vu16 *) REG_DB_BG0CNT_ADDR &= ~0x40;
    *(vu16 *) REG_DB_BG1CNT_ADDR &= ~0x40;
    *(vu16 *) REG_DB_BG2CNT_ADDR &= ~0x40;
    *(vu16 *) REG_DB_BG3CNT_ADDR &= ~0x40;
    *(vu16 *) REG_POWCNT_ADDR    = *(vu16 *) REG_POWCNT_ADDR & ~0x8000;
    *(vu32 *) REG_BG0OFS_ADDR    = 0;
    *(vu32 *) REG_BG1OFS_ADDR    = 0;
    *(vu32 *) REG_BG2OFS_ADDR    = 0;
    *(vu32 *) REG_BG3OFS_ADDR    = 0;
    *(vu32 *) REG_DB_BG0OFS_ADDR = 0;
    *(vu32 *) REG_DB_BG1OFS_ADDR = 0;
    *(vu32 *) REG_DB_BG2OFS_ADDR = 0;
    *(vu32 *) REG_DB_BG3OFS_ADDR = 0;
    *(vu16 *) REG_DB_WININ_ADDR &= ~0x3F;
    *(vu16 *) REG_DB_WININ_ADDR &= ~0x3F00;
    MTX_Scale22_(scaleMtx, 0x1000, 0x1000);
    MTX_Rot22_(rotMtx, FX_SinCosTable_[0], FX_SinCosTable_[1]);
    MTX_Concat22(scaleMtx, rotMtx, matrix);
    G2x_SetBGyAffine_((void *) REG_DB_BG2PA_ADDR, matrix, 0, 0, 0, 0);
    G2x_SetBGyAffine_((void *) REG_DB_BG3PA_ADDR, matrix, 0, 0, 0, 0);
    MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, (void *) (u32) G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x20);
    MIi_CpuClear16(0, (void *) (u32) G2S_GetBG0CharPtr(), 0x20);
    GX_SetBankForLCDC(1);
    *(vu32 *) REG_DISPCNT_ADDR = (*(vu32 *) REG_DISPCNT_ADDR & 0xFFBFFF9F) | 0x20;
    sWifiWork.bits_DE0 &= ~0x40;
}
