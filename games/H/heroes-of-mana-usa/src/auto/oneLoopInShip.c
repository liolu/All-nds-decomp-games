/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov109_state.h"

extern DisplayWork *gDisplay;

void GetKeyAndTouch(void);
void UpDownColorShisetu(void);
void UpDownColorUnitList(void);
void ScenarioScriptMove(void);
void SyncPutMessageOneChar(s32);
void NoAnimeObjIncCount(void);
void SetTouchPosThereInShip(void);
void VBlankIntrWaitInGame(void);
void *G2_GetBG1ScrPtr(s32);
void *G2S_GetBG0ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void ExtObjPaletteTrans(void);
void ExtBGPaletteTrans(void);
void ComIcomPut(void *, s32, s32, s32);
void NoAnimeObjPutSync(void);
void TensouOam(s32);
void deleteObjCharDataInVBlank(void);
void G2x_SetBGyAffine_(void *, void *, s32, s32, s32, s32);
void MTX_Identity22_(void *);

s32 oneLoopInShip(s32 flags) {
    u8 loc[16];
    u32 dirty;

    MTX_Identity22_(loc);
    GetKeyAndTouch();
    UpDownColorShisetu();
    UpDownColorUnitList();
    if (flags & 1) {
        ScenarioScriptMove();
    }
    SyncPutMessageOneChar(0);
    NoAnimeObjIncCount();
    SetTouchPosThereInShip();
    VBlankIntrWaitInGame();
    dirty = gShipScreen->mapDirtyA;
    if (dirty != 0) {
        MIi_CpuCopy16(gShipScreen->mapBufferA_arr_[0], G2_GetBG1ScrPtr(dirty), 0x800);
        gShipScreen->mapDirtyA = 0;
    }
    dirty = gShipScreen->mapDirtyB;
    if (dirty != 0) {
        MIi_CpuCopy16(gShipScreen->mapBufferB, G2S_GetBG0ScrPtr(), 0x800);
        gShipScreen->mapDirtyB = 0;
    }
    ExtObjPaletteTrans();
    ExtBGPaletteTrans();
    ComIcomPut(&gShipScreen->touchIcon, -0x80, 0x180, 0x100);
    ComIcomPut(&gShipScreen->icons, -0x80, 0x180, 0);
    ComIcomPut(gShipScreen->touchIcons, -0x80, 0x180, 0x100);
    NoAnimeObjPutSync();
    gDisplay->frameCount += 1;
    gBattle->shadowPulse += gDisplay->frameStep;
    TensouOam(0);
    TensouOam(1);
    deleteObjCharDataInVBlank();
    G2x_SetBGyAffine_((void *) REG_BG3PA_ADDR, loc, 0, 0, 0, (u32) gShipScreen->frame >> 2);
    gShipScreen->frame += 1;
    return 1;
}
