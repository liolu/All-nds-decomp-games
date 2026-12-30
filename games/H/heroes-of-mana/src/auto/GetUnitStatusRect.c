/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
s32 GetUnitStatusRect(s32 lo, s32 hi) {
    s32 i;
    Unit *p = gUnits;
    for (i = 0; i < 0x42; i++, p++) {
        if (p->active != 0 && lo <= p->charNo && p->charNo <= hi) {
            u32 a = p->action;
            if (a == 0 || (u32) (a - 9) <= 1) {
                return 3;
            }
            return 2;
        }
    }
    return 0;
}
