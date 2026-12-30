/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

void G3X_Init(void);
void G3X_InitMtxStack(void);
void G3X_SetClearColor(u16, s32, s32, s32, s32);
void GX_SetBankForBG(s32);
void GX_SetBankForOBJ(s32);
void GX_SetBankForTex(s32);
void GX_SetBankForTexPltt(s32);
void GX_SetGraphicsMode(s32, s32, s32);
void Set3DAREAmapVIEW(void);

extern DisplayWork *gDisplay;

void AengineScreenSetUp(void) {
    G3X_Init();
    G3X_InitMtxStack();
    GX_SetBankForTex(3);
    GX_SetBankForTexPltt(0x20);
    *(s32 *) REG_DISPCNT_ADDR = (*(s32 *) REG_DISPCNT_ADDR & 0xFFCFFFEF) | 0x200010;
    GX_SetBankForBG(0);
    GX_SetBankForOBJ(0);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x40);
    GX_SetGraphicsMode(1, 0, 1);
    gDisplay->mainPlaneMask        = 0x11;
    *(s32 *) REG_DISPCNT_ADDR      = (*(s32 *) REG_DISPCNT_ADDR & ~0x1F00) | (gDisplay->mainPlaneMask << 8);
    *(u16 *) REG_BG0CNT_ADDR       = (*(u16 *) REG_BG0CNT_ADDR & ~3) | 2;
    *(u16 *) REG_DISP3DCNT_ADDR    = (*(u16 *) REG_DISP3DCNT_ADDR & 0xFFFFCFFD) | 2;
    *(u16 *) REG_DISP3DCNT_ADDR    = (*(u16 *) REG_DISP3DCNT_ADDR & ~0x3000) | 0x10;
    *(u16 *) REG_BLDCNT_ADDR       = 0;
    *(s32 *) REG_SWAP_BUFFERS_ADDR = 3;
    G3X_SetClearColor(gBattle->clearColor, 0x1F, 0x7FFF, 0x3F, 1);
    *(s32 *) REG_VIEWPORT_ADDR = 0xBFFF0000;
    Set3DAREAmapVIEW();
    *(s32 *) REG_MTX_STORE_ADDR = 0;
    *(u16 *) REG_DISP3DCNT_ADDR = (*(u16 *) REG_DISP3DCNT_ADDR & ~0x3000) | 8;
}
