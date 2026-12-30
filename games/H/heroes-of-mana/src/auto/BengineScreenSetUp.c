/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
extern void GX_SetBankForSubBG(s32);
extern void GX_SetBankForSubOBJ(s32);
extern void GXS_SetGraphicsMode(s32);
extern void GX_SetBankForSubBGExtPltt(s32);
extern void InitOfAreaMap(void);
extern void AreaMapRoll(void);
extern void G2x_SetBlendAlpha_(s32 *, s32, s32, s32, s32);
extern DisplayWork *gDisplay;

void BengineScreenSetUp(void) {
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    *(volatile s32 *) REG_DB_DISPCNT_ADDR = (*(volatile s32 *) REG_DB_DISPCNT_ADDR & 0xFFCFFFEF) | 0x200010;
    GXS_SetGraphicsMode(3);
    gDisplay->subPlaneMask                = 0x1c;
    *(volatile s32 *) REG_DB_DISPCNT_ADDR = (*(volatile s32 *) REG_DB_DISPCNT_ADDR & ~0x1F00) | (gDisplay->subPlaneMask << 8);
    GX_SetBankForSubBGExtPltt(0x80);
    gBattle->map                            = (u16 *) 0x06204000;
    gBattle->subBgVram                      = (void *) 0x06210000;
    gBattle->subBgPalette                   = (s16 *) 0x05000400;
    *(volatile u16 *) REG_DB_BG3CNT_ADDR    = (*(volatile u16 *) REG_DB_BG3CNT_ADDR & 0x43) | 0x4810;
    *(volatile u16 *) REG_DB_BG2CNT_ADDR    = (*(volatile u16 *) REG_DB_BG2CNT_ADDR & 0x43) | 0xA08;
    *(volatile s16 *) gBattle->subBgPalette = 0x3000;
    *(volatile u16 *) REG_DB_BG2CNT_ADDR    = (*(volatile u16 *) REG_DB_BG2CNT_ADDR & ~3) | 2;
    *(volatile u16 *) REG_DB_BG3CNT_ADDR    = (*(volatile u16 *) REG_DB_BG3CNT_ADDR & ~3) | 3;
    InitOfAreaMap();
    AreaMapRoll();
    *(volatile s32 *) REG_DB_DISPCNT_ADDR &= ~0xE000;
    G2x_SetBlendAlpha_((s32 *) REG_DB_BLDCNT_ADDR, 4, 8, 0x10, 8);
}
