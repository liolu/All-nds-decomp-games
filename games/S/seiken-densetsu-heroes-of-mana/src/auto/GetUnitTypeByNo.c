/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetUnitTypeByNo(s32 no) {
    Unit *u;
    UnitParamHead *p;
    if (no < 0 || no >= 0x42) {
        return 0;
    }
    u = &gUnits[no];
    if (!u->active) {
        return 0;
    }
    if (u->nation >= 4) {
        return 0;
    }
    p = gUnitParamPtrs[no].param;
    if (p != NULL) {
        return p->race;
    }
    return 0;
}
