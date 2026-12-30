/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetEmptyObjWork(void) {
    s32 i;
    Unit *p = gUnits;
    for (i = 0; i < 0x42; i++, p++) {
        if (!p->active) {
            return i;
        }
    }
    return -1;
}
