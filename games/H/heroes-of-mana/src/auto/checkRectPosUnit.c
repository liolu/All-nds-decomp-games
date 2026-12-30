/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern Unit *Get_aONEOBJadrsByCharno(s32);

s32 checkRectPosUnit(s32 charNo, s32 x0, s32 y0, s32 x1, s32 y1) {
    Unit *unit = Get_aONEOBJadrsByCharno(charNo);

    if (unit != 0 && unit->cellX >= x0 && unit->cellX <= x1 && unit->cellY >= y0 && unit->cellY <= y1) {
        return 1;
    }
    return 0;
}
