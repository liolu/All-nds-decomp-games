/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetTaisouFlag(Unit *unit, s32 attackId) {

    s32 side = unit->isEnemy ^ 1;
    if (gGameData->attackParams[attackId].targetSide == 2) {
        if (gGameData->conditions->entries[unit->status->condition].effectClass != 4) {
            side ^= 1;
        }
    } else {
        if (gGameData->conditions->entries[unit->status->condition].effectClass == 4) {
            side ^= 1;
        }
    }
    return side;
}
