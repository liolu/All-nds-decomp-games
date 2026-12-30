/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void SetTrsObjCommand(s32, s32, s32, s32);
void Units_RemoveUnit(s32, s32);
void checkUnitKazuInShip(s32);
void Make2DeleteForUnit(s32 nationNo, s32 unitType) {
    s32 i;
    UnitStatus *status = gGameData->units;
    s32 statusOfs;
    i         = 0;
    statusOfs = i;
    for (; i < 88; i++, statusOfs += 0x34, status++) {
        if (status->used != 0 && status->nation == nationNo && gGameData->unitParams[status->unitId].type == unitType &&
            status->placeState == 2 && status->unavailable == 1) {
            if (gBattle->isMultiplayer != 0 && gBattle->isChild != 0) {
                SetTrsObjCommand(5, nationNo, i, 0);
            }
            if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
                ((UnitStatus *) ((u8 *) gGameData->units + statusOfs))->slotCooldown = 15;
            }
            Units_RemoveUnit(nationNo, i);
        }
    }
    checkUnitKazuInShip(nationNo);
}
