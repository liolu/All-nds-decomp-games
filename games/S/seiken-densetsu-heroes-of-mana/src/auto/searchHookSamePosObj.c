/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 searchHookSamePosObj(s32 x, s32 y) {
    Unit *e = gUnits;
    s32 i;
    UnitStatus *q;
    for (i = 0; i < 0x42; i++, e++) {
        if (e->active && (q = e->status) != 0) {
            if (!q->dead) {
                if (e->nation == 4 && e->prevCellX == x && e->prevCellY == y) {
                    return i;
                }
            }
        }
    }
    return -1;
}
