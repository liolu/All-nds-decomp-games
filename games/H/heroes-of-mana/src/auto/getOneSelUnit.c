/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 getOneSelUnit(void) {
    Unit *u = gUnits;
    s32 i   = 0;
    do {
        if (u->active) {
            if (u->selectMode == 1) {
                UnitStatus *s = u->status;
                if (s != 0) {
                    if (s->dead == 0) {
                        if (u->isMine != 0) {
                            return i;
                        }
                    }
                }
            }
        }
        i++;
        u++;
    } while (i < 0x42);
    return -1;
}
