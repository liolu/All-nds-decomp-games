/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern Unit *Get_aONEOBJadrsByCharno(s32 charNo);
s32 GetXZOfUnit(s32 charNo, s32 *x, s32 *z) {
    Unit *unit = Get_aONEOBJadrsByCharno(charNo);
    if (unit == 0) {
        return 0;
    }
    *x = unit->cellX;
    *z = unit->cellY;
    return 1;
}
