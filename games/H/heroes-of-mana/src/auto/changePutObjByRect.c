/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u32 SetObjsOnOff(Unit *);

s32 changePutObjByRect(s32 unused) {
    Unit *unit;
    s32 i;
    u32 result;

    unit = gUnits;
    i    = 0;
    do {
        result = unit->active;
        if (result != 0) {
            result = SetObjsOnOff(unit);
        }
        i += 1;
        unit++;
    } while (i < 0x42);
    return result;
}
