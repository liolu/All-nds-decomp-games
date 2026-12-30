/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"
Unit *Get_aONEOBJadrsByCharno(u16 id) {
    Unit *unit = gUnits;
    s32 i;
    for (i = 0; i < 0x42; i++, unit++) {
        if (unit->active && unit->charNo == id) {
            return unit;
        }
    }
    return 0;
}
