/* compiler: 2.0/sp1p5 -flag no-opt_dead_assignments */
#include "hwregs.h"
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
extern SinCos FX_SinCosTable_;

void Event_InitVideo(void) {
    u32 subBgBank;
    Mtx22 mtx;
    Mtx22 scale;
    Mtx22 rot;

    GX_SetBankForOBJ(2);
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & 0xFFCFFFEF) | 0x100010;
    MIi_CpuClear16(0, (void *) HW_OBJ_VRAM, 0x20);
    GX_SetBankForSubOBJ(8);
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & 0xFFCFFFEF) | 0x100010;
    MIi_CpuClear16(0, (void *) HW_DB_OBJ_VRAM, 0x20);
    GX_SetBankForBG(1);
    GX_SetGraphicsMode(1, 0, 0);
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0x1F00) | (0x1F << 8);
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0x38000000) | (0 << 27);
    *(volatile u32 *) REG_DISPCNT_ADDR = (*(volatile u32 *) REG_DISPCNT_ADDR & ~0x07000000) | (0 << 24);
    *(volatile u16 *) REG_BG0CNT_ADDR  = (*(volatile u16 *) REG_BG0CNT_ADDR & 0x43) | 0x1A18;
    *(volatile u16 *) REG_BG1CNT_ADDR  = (*(volatile u16 *) REG_BG1CNT_ADDR & 0x43) | 0x1B10;
    *(volatile u16 *) REG_BG2CNT_ADDR  = (*(volatile u16 *) REG_BG2CNT_ADDR & 0x43) | 0x1C10;
    *(volatile u16 *) REG_BG3CNT_ADDR  = (*(volatile u16 *) REG_BG3CNT_ADDR & 0x43) | 0xDE80;
    subBgBank                          = 4;
    Event_SetBgPriorities(0, 0, 1, 2, 3);
    *(volatile u16 *) REG_BG0CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_BG1CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_BG2CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_BG3CNT_ADDR &= ~0x40;
    GX_SetBankForSubBG(subBgBank);
    GXS_SetGraphicsMode(0);
    *(volatile u32 *) REG_DB_DISPCNT_ADDR = (*(volatile u32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | (0x1F << 8);
    *(volatile u16 *) REG_DB_BG0CNT_ADDR  = (*(volatile u16 *) REG_DB_BG0CNT_ADDR & 0x43) | 0x1A18;
    *(volatile u16 *) REG_DB_BG1CNT_ADDR  = (*(volatile u16 *) REG_DB_BG1CNT_ADDR & 0x43) | 0x1B10;
    *(volatile u16 *) REG_DB_BG2CNT_ADDR  = (*(volatile u16 *) REG_DB_BG2CNT_ADDR & 0x43) | 0x1C10;
    *(volatile u16 *) REG_DB_BG3CNT_ADDR  = (*(volatile u16 *) REG_DB_BG3CNT_ADDR & 0x43) | 0xDE80;
    Event_SetBgPriorities(1, 0, 1, 2, 3);
    *(volatile u16 *) REG_DB_BG0CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_DB_BG1CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_DB_BG2CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_DB_BG3CNT_ADDR &= ~0x40;
    *(volatile u16 *) REG_POWCNT_ADDR &= ~0x8000;
    *(volatile u32 *) REG_BG0OFS_ADDR    = 0;
    *(volatile u32 *) REG_BG1OFS_ADDR    = 0;
    *(volatile u32 *) REG_BG2OFS_ADDR    = 0;
    *(volatile u32 *) REG_BG3OFS_ADDR    = 0x100;
    *(volatile u32 *) REG_DB_BG0OFS_ADDR = 0;
    *(volatile u32 *) REG_DB_BG1OFS_ADDR = 0;
    *(volatile u32 *) REG_DB_BG2OFS_ADDR = 0;
    *(volatile u32 *) REG_DB_BG3OFS_ADDR = 0xC00000;
    *(volatile u16 *) REG_DB_WININ_ADDR &= ~0x3F;
    *(volatile u16 *) REG_DB_WININ_ADDR &= ~0x3F00;
    MTX_Scale22_(&scale, 0x1000, 0x1000);
    MTX_Rot22_(&rot, FX_SinCosTable_.s, FX_SinCosTable_.c);
    MTX_Concat22(&scale, &rot, &mtx);
    G2x_SetBGyAffine_(REG_DB_BG2PA_ADDR, &mtx, 0, 0, 0, 0);
    G2x_SetBGyAffine_(REG_DB_BG3PA_ADDR, &mtx, 0, 0, 0, 0);
    MIi_CpuClear16(0, G2_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2S_GetBG0ScrPtr(), 0x800);
    MIi_CpuClear16(0, G2_GetBG0CharPtr(), 0x20);
    MIi_CpuClear16(0, G2S_GetBG0CharPtr(), 0x20);
    GX_SetBankForBGExtPltt(0x10);
    GX_SetBankForSubBGExtPltt(0x80);
}
