/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);
s32 ReleaseShipInPara();
s32 deleteObjCharDataInVBlank();
s32 ReleaseObjWork();
s32 PutOrderingInitialize();
s32 ReleaseTexGet();
s32 OnlyDeleteDelTex();
s32 ClsTransTex2Vram();
s32 ReleaseTexPaletteTrans();
s32 ReleaseExtObjPaletteTrans();
s32 ReleaseObjPaletteTrans();
s32 InitializeMap_Object();
s32 DeleteNoAnimeObj();
s32 ModelWorkReleaseAll();
s32 ReleaseKaoGraCommon();

void ReleaseWorkForMapChange(void) {
    if (gBattle->unk_784 != 0) {
        OS_FreeToHeap(0, -1, gBattle->unk_784);
        gBattle->unk_784 = 0;
    }
    ReleaseKaoGraCommon();
    ReleaseObjWork();
    if (gBattle->baseTerrainGrid != 0) {
        OS_FreeToHeap(0, -1, gBattle->baseTerrainGrid);
        gBattle->baseTerrainGrid = 0;
    }
    ReleaseShipInPara();
    ModelWorkReleaseAll();
    PutOrderingInitialize();
    DeleteNoAnimeObj();
    deleteObjCharDataInVBlank();
    InitializeMap_Object();
    OnlyDeleteDelTex();
    ReleaseTexGet();
    ReleaseTexPaletteTrans();
    ReleaseExtObjPaletteTrans();
    ReleaseObjPaletteTrans();
    ClsTransTex2Vram();
    gBattle->inputMode = 0;
}
