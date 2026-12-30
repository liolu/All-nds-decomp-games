/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

u32 ReOrderOrderUnit(Unit *);

s32 ContinueSameUnitConsider(s32 unused) {
    Unit *unit;
    s32 unitBits;
    s32 i;
    u32 result;

    unit = gUnits;
    i    = 0;
    do {
        unitBits = unit->bits_0;
        result   = GET_BITS(unitBits, 0, 1);
        if ((result != 0) && (result = (u32) unit->status, (result != 0))) {
            result = unit->status->dead;
            if (result == 0) {
                result = GET_BITS(unitBits, 14, 8);
                if ((result != 0xA) && (result != 9)) {
                    result = ReOrderOrderUnit(unit);
                }
            }
        }
        i += 1;
        unit++;
    } while (i < 0x42);
    return result;
}
