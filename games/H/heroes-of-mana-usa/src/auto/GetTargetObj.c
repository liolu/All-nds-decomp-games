/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 searchSamePosObj(Unit *, s32, s32);

s32 GetTargetObj(Unit *unit) {
    s32 id;
    u32 t;
    switch (unit->considerType_u8) {
        case 2:
        case 6:
        case 7:
            id = unit->considerTarget;
            if (!gUnits[id].active) {
                return -1;
            }
            t = gUnits[id].nation;
            if (t >= 4) {
                return id;
            }
            if ((t ^ unit->nation) & 1) {
                if (gGameData->conditions->entries[unit->status->condition].effectClass == 4) {
                    id = -1;
                }
            } else {
                if (gGameData->conditions->entries[unit->status->condition].effectClass != 4) {
                    id = -1;
                }
            }
            return id;
        case 1:
            id = searchSamePosObj(unit, unit->considerX_s8, unit->considerY);
            if (id == -1) {
                return -1;
            }
            t = gUnits[id].nation;
            if (t >= 4) {
                return id;
            }
            if (gGameData->conditions->entries[unit->status->condition].effectClass == 4) {
                if (t == unit->nation) {
                    return id;
                }
            } else if ((t ^ unit->nation) & 1) {
                return id;
            }
            break;
        default:
            break;
    }
    return -1;
}
