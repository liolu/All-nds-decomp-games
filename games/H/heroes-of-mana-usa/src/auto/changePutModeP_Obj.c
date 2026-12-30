/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void changePutModeP_Obj(Unit *unit, u32 selectMode) {
    unit->bits_0 = (unit->bits_0 & ~0x38) | ((selectMode << 29) >> 26);
    if (selectMode == 1 && ((unit->bits_8 << 2) >> 31) != 0) {
        *(volatile u32 *) unit->gfxBuffer = (*(volatile u32 *) unit->gfxBuffer & ~1) | 1;
    }
}
