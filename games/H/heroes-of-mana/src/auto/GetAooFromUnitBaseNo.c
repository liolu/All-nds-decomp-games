/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
Unit *GetAooFromUnitBaseNo(u32 no) {
    s32 i;
    Unit *p = gUnits;
    for (i = 0; i < 0x42; i++, p++) {
        if (p->active != 0 && p->status != 0) {
            if (p->status->unitId == no) {
                return p;
            }
        }
    }
    return 0;
}
