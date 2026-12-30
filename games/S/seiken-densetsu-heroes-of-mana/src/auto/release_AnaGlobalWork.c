/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, void *);
s32 ReleaseShipInPara();
s32 ReleaseTrsData();
s32 ReleaseDeleteObjST();
s32 DeleteNoAnimeObj(u32);
s32 TrsGameWorkRelease();
s32 ReleaseTrsCommand();
s32 ReleaseObjTrsDataOneWork();
s32 ReleaseWmWorks();
s32 deleteComObj(void *);
void release_AnaGlobalWork(void) {
    u32 workLoaded2;
    BattleState *g;
    if (gBattle != NULL) {
        workLoaded2 = gBattle->workLoaded;
        if (workLoaded2 != 0) {
            DeleteNoAnimeObj(workLoaded2);
            deleteComObj((u8 *) gBattle + 0x78C);
            deleteComObj((u8 *) gBattle + 0x794);
            deleteComObj((u8 *) gBattle + 0x790);
            deleteComObj((u8 *) gBattle + 0x798);
            ReleaseDeleteObjST();
            ReleaseObjTrsDataOneWork();
            ReleaseTrsCommand();
            ReleaseTrsData();
            TrsGameWorkRelease();
            ReleaseWmWorks();
            TrsGameWorkRelease();
        }
        if (gBattle->unk_784 != 0) {
            OS_FreeToHeap(0, -1, gBattle->unk_784);
            gBattle->unk_784 = 0;
        }
        if (((void *) gBattle->fogMapData) != 0) {
            OS_FreeToHeap(0, -1, ((void *) gBattle->fogMapData));
            gBattle->fogMapData = 0;
        }
        if (((void *) gBattle->sightMaskData) != 0) {
            OS_FreeToHeap(0, -1, ((void *) gBattle->sightMaskData));
            gBattle->sightMaskData = 0;
        }
        if (gBattle->retryData != 0) {
            OS_FreeToHeap(0, -1, gBattle->retryData);
            gBattle->retryData = 0;
        }
        if (gBattle->sightMask != 0) {
            OS_FreeToHeap(0, -1, gBattle->sightMask);
            gBattle->sightMask = 0;
        }
        if (((void *) gBattle->iconObjData0) != 0) {
            OS_FreeToHeap(0, -1, ((void *) gBattle->iconObjData0));
            gBattle->iconObjData0 = 0;
        }
        if (gBattle->fogMask != 0) {
            OS_FreeToHeap(0, -1, gBattle->fogMask);
            gBattle->fogMask = 0;
        }
        if (gBattle->iconObjData1 != 0) {
            OS_FreeToHeap(0, -1, gBattle->iconObjData1);
            gBattle->iconObjData1 = 0;
        }
        if (gBattle->iconObjData3 != 0) {
            OS_FreeToHeap(0, -1, gBattle->iconObjData3);
            gBattle->iconObjData3 = 0;
        }
        if (gBattle->nikoIconGfx != 0) {
            OS_FreeToHeap(0, -1, gBattle->nikoIconGfx);
            gBattle->nikoIconGfx = 0;
        }
        if (((void *) gBattle->moveGrid) != 0) {
            OS_FreeToHeap(0, -1, ((void *) gBattle->moveGrid));
            gBattle->moveGrid = 0;
        }
        if (gBattle->baseTerrainGrid != 0) {
            OS_FreeToHeap(0, -1, gBattle->baseTerrainGrid);
            gBattle->baseTerrainGrid = 0;
        }
        if (gBattle->auraMap != 0) {
            OS_FreeToHeap(0, -1, gBattle->auraMap);
            gBattle->auraMap = 0;
        }
        if (gBattle->auraMap2 != 0) {
            OS_FreeToHeap(0, -1, gBattle->auraMap2);
            gBattle->auraMap2 = 0;
        }
        if (gBattle->scriptStack != 0) {
            OS_FreeToHeap(0, -1, gBattle->scriptStack);
            gBattle->scriptStack = 0;
        }
        ReleaseShipInPara();
        if (gBattle != NULL) {
            OS_FreeToHeap(0, -1, gBattle);
        }
        gBattle = NULL;
    }
}
