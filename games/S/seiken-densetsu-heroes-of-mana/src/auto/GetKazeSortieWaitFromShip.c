/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetKazeSortieWaitFromShip(s32 nationNo) {
    UnitStatus *status = gGameData->units;
    s32 count          = 0;
    s32 i;
    FacilitySlot *slot;
    GameData *gameData;
    for (i = 0; i < 0x58; i++, status++) {
        if (status->used && nationNo == status->nation && status->placeState == 3 && status->levelMaskOrWait != 0) {
            count++;
        }
    }
    gameData = gGameData;
    slot     = gameData->nations[nationNo].facilities;
    for (i = 0; i < 9; i++, slot++) {
        if (slot->state == 3 &&
            gameData->nations[nationNo].facilities[i].progress >= gameData->nations[nationNo].facilities[i].duration) {
            count++;
        }
    }
    return count;
}
