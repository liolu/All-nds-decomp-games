/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void DeleteShisetuInShipByShisetu(u32, s32);
void MovieMoveGo(s32, s32);
void SetAikyoWaza(void *, s32);
void Sys_LoadOverlayByIndex(s32);
void Sys_UnloadOverlayByIndex(s32);
extern u32 gGodBeastAttackTable[];

s32 PlayMovieRoutine(s32 screen) {
    u8 facilityNo;
    Sys_LoadOverlayByIndex(0x15);
    gBattle->gameTimeStopped = 1;
    MovieMoveGo(gBattle->screenArg, gBattle->screenArg2);
    gBattle->gameTimeStopped = 0;
    Sys_UnloadOverlayByIndex(0x15);
    if (screen != 6) {
        return 0;
    }
    DeleteShisetuInShipByShisetu(gUnits[gBattle->godBeastShip].nation, 8);
    if ((gBattle->isMultiplayer == 0 || gBattle->isChild == 0) &&
        (facilityNo = ((u8 *) gGodBeastAttackTable)[gBattle->godBeastNo - 1]) != 0) {
        gBattle->attackCounter += 1;
        ((u16 *) ((u8 *) gUnits + 0x22))[gBattle->godBeastShip * 0x88] = gBattle->attackCounter;
        SetAikyoWaza(&gUnits[gBattle->godBeastShip], facilityNo);
    }
    gBattle->uiRebuildRequest = 0;
    gBattle->cameraUnit       = 0;
    gBattle->godBeastNo       = 0;
    return 1;
}
