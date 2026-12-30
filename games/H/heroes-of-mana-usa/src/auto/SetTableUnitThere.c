/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetTableUnitThere(Unit *self, u8 *tbl) {
    Unit *u = gUnits;
    s32 i   = 0;
    do {
        if (u->active != 0 && u->status != 0) {
            if (u->status->dead == 0) {
                if (self != u) {
                    (tbl + u->prevCellX)[u->prevCellY * 0x28] = 1;
                }
            }
        }
        i++;
        u++;
    } while (i < 0x42);
}
