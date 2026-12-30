/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"
int IsThereSomeChoice(void) {
    int n = 0;
    Unit *e;
    int i;
    for (e = gUnits, i = 0; i < 0x42; i++, e++) {
        if (e->active && e->selectMode == 1 && e->status != 0 && e->status->dead == 0) {
            n++;
            if (n > 1) {
                return 1;
            }
        }
    }
    return 0;
}
