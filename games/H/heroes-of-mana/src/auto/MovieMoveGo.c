/* compiler: 2.0/sp1p5 -profile -flag no-opt_strength_reduction */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov110_state.h"

typedef struct ObjAttr {
    u32 attr01;
    u16 attr2;
    u16 affine;
} ObjAttr;

typedef struct ObjAttrPair {
    u32 attr01;
    u32 attr23;
} ObjAttrPair;

void *OS_AllocFromHeap(u32, s32, s32);
void MIi_CpuClear16(s32, void *, s32);
void DC_FlushRange(void *, s32);
void GXS_LoadOAM(void *, s32, s32);
void OS_FreeToHeap(u32, s32, void *);
void GX_ResetBankForSubBG(void);
void GX_ResetBankForSubOBJ(void);
void GX_SetBankForSubOBJ(s32);
void GX_SetBankForSubBG(s32);
void GXS_SetGraphicsMode(s32);
void GX_SetBankForLCDC(s32);
void GXx_SetMasterBrightness_(void *, s32);
void SND_Init(void);
void VXmovie_PlayMovieFile(s32);
void panelOpenRoutine(void);

void MovieMoveGo(s32 movieNo, s32 option) {
    ObjAttr *attrs;
    s32 n;
    s32 objNo;
    s32 x;
    u32 y;
    s32 tileRow;
    s32 tileCol;
    s32 tileNo;

    n                          = 0;
    gBattle->mapOnBottomScreen = 0;
    if (gBattle->mapOnBottomScreen != 0) {
        n = 1;
    }
    *(u16 *) REG_POWCNT_ADDR = (*(u16 *) REG_POWCNT_ADDR & ~0x8000) | (n << 15);
    sMovieWork               = OS_AllocFromHeap(0, -1, 0x128);
    MIi_CpuClear16(0, sMovieWork, 0x128);
    sMovieWork->flag             = 1;
    sMovieWork->unk_104_2        = 0;
    sMovieWork->unk_104_4        = option;
    attrs                        = OS_AllocFromHeap(0, -1, 0x400);
    *(u32 *) REG_DB_DISPCNT_ADDR = (*(u32 *) REG_DB_DISPCNT_ADDR & ~0x60) | 0x20;
    MIi_CpuClear16(0, attrs, 0x400);
    n = 0;
    do {
        ((ObjAttrPair *) attrs)[n].attr01 = 0;
        ((ObjAttrPair *) attrs)[n].attr23 = 0;
        n++;
    } while (n < 0x80);
    objNo   = 0;
    y       = 0;
    tileRow = 0;
    do {
        x       = 0;
        tileCol = 0;
        do {
            tileNo              = tileCol + (tileRow << 5);
            attrs[objNo].attr01 = (y & 0xff) | 0xc0000c00 | (((u32) (x << 23)) >> 7);
            x += 0x40;
            attrs[objNo].attr2 = tileNo | 0xf000;
            tileCol += 8;
            objNo++;
        } while (x < 0x100);
        y += 0x40;
        tileRow += 8;
    } while ((s32) y < 0xc0);
    DC_FlushRange(attrs, 0x400);
    GXS_LoadOAM(attrs, 0, 0x400);
    if (attrs != 0) {
        OS_FreeToHeap(0, -1, attrs);
    }
    GX_ResetBankForSubBG();
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubOBJ(8);
    GX_SetBankForSubBG(4);
    GXS_SetGraphicsMode(5);
    *(u16 *) REG_DB_BG2CNT_ADDR = (*(u16 *) REG_DB_BG2CNT_ADDR & 0x43) | 0x84 | 0x4000;
    *(u16 *) REG_DB_BG2CNT_ADDR &= ~3;
    *(u16 *) REG_DB_BG2CNT_ADDR &= ~0x40;
    *(u32 *) REG_DB_DISPCNT_ADDR &= ~0x1f00;
    GX_SetBankForLCDC(3);
    *(u16 *) HW_BG_PLTT    = 0;
    *(u16 *) HW_DB_BG_PLTT = 0;
    GXx_SetMasterBrightness_((void *) REG_MASTER_BRIGHT_ADDR, 0);
    GXx_SetMasterBrightness_((void *) REG_DB_MASTER_BRIGHT_ADDR, 0);
    SND_Init();
    gBattle->moviePlaying = 1;
    VXmovie_PlayMovieFile(movieNo);
    gBattle->moviePlaying = 0;
    if (sMovieWork != 0) {
        OS_FreeToHeap(0, -1, sMovieWork);
        sMovieWork = 0;
    }
    if (((*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 15) == 1 && !gBattle->isMultiplayer) {
        panelOpenRoutine();
    }
}
