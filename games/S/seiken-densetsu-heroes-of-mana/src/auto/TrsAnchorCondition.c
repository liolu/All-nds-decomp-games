/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"
void TrsAnchorCondition(void) {
    Unit *p;
    s32 i;
    p = gUnits;
    for (i = 0; i < 0x42; i++, p++) {
        if (p->active) {
            if (p->isShip) {
                p->sendAnchor = 1;
            }
        }
    }
}
