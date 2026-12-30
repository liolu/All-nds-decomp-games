/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 putMode2NormalP_Obj(void) {
    Unit *unit;
    s32 i;
    u32 *model;
    u32 result;

    unit = gUnits;
    i    = 0;
    do {
        result = unit->active;
        if (result != 0) {
            if (unit->selectMode == 1) {
                unit->selectMode = 0;
            }
            result = unit->isShip;
            if (result != 0) {
                model  = (u32 *) unit->gfxBuffer;
                result = *model & ~1;
                *model = result;
            }
        }
        i += 1;
        unit++;
    } while (i < 0x42);
    return result;
}
