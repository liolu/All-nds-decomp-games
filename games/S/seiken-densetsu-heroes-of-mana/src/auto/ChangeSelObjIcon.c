/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ChangeSelObjIcon(void) {
    s32 i;
    Unit *unit = gUnits;
    for (i = 0; i < 0x42; i++, unit++) {
        if (unit->active && unit->statusIcon != NULL) {
            if (unit->selectMode == 1) {
                unit->statusIcon->selected = 0;
            } else {
                unit->statusIcon->selected = 1;
            }
        }
    }
}
