/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern Unit *Get_aONEOBJadrsByCharno(s32 charNo);
s32 GetAooNoFromCharNo(s32 charNo) {
    Unit *unit = Get_aONEOBJadrsByCharno(charNo);
    if (unit == 0) {
        return -1;
    }
    if (unit->status == 0) {
        return -1;
    }
    if (unit->status->dead) {
        return -1;
    }
    return unit->unitNo;
}
