/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u32 MoveScriptAlphaChg(Unit *);

s32 MoveScriptAlphaChgAll(s32 unused) {
    s32 i;
    Unit *unit;
    u32 result;

    unit = gUnits;
    i    = 0;
    do {
        result = unit->active;
        if (result != 0) {
            result = MoveScriptAlphaChg(unit);
        }
        i += 1;
        unit++;
    } while (i < 0x42);
    return result;
}
