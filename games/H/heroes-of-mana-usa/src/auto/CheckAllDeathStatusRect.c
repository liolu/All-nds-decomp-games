/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 CheckAllDeathStatusRect(s32 lo, s32 hi) {
    s32 i;
    Unit *unit = gUnits;
    for (i = 0; i < 0x42; i++, unit++) {
        if (!unit->active || lo > unit->charNo || unit->charNo > hi) {
            continue;
        }
        if (unit->status == 0) {
            continue;
        }
        if (unit->status->dead == 0) {
            return 0;
        }
    }
    return 1;
}
