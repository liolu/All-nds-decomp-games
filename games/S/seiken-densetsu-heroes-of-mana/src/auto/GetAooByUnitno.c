/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

Unit *GetAooByUnitno(u16 unitno) {
    s32 i;
    Unit *a = gUnits;
    for (i = 0; i < 0x42; i++, a++) {
        if (a->active && a->statusNo == unitno && a->status != 0 && !a->status->dead) {
            return a;
        }
    }
    return 0;
}
