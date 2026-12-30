/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

void ClearRecoverHpSw(void) {
    Unit *e = gUnits;
    s32 i   = 0;
    do {
        u32 *p = (u32 *) e->status;
        i++;
        if (p != NULL) {
            *p &= ~2;
        }
        e++;
    } while (i < 0x42);
}
