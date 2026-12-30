/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 searchSamePosObjWithoutFloor(Unit *self, s32 x, s32 y) {
    Unit *o = gUnits;
    s32 i;
    for (i = 0; i < 0x42; i++, o++) {
        if (o->active && o->status != 0 && !o->status->dead && self != o && o->prevCellX == x && o->prevCellY == y) {
            return i;
        }
    }
    return -1;
}
