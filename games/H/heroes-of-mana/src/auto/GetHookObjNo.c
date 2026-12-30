/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetHookObjNo(s32 x, s32 z) {
    Unit *unit;
    s32 i;

    unit = gUnits;
    for (i = 0; i < 0x42; i++, unit++) {
        if (unit->active && unit->status != NULL) {
            if (!unit->status->dead && unit->nation == 4 && unit->cellX == x && unit->cellY == z) {
                return unit->unitNo;
            }
        }
    }
    return -1;
}
