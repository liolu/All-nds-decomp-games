/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 CheckObjIsResource(s32 i) {
    Unit *unit;
    if (i >= 0x42) {
        return 0;
    }
    unit = &gUnits[i];
    if (unit->active && unit->status != 0 && !unit->status->dead && (u32) (unit->nation - 5) <= 1) {
        return 1;
    }
    return 0;
}
