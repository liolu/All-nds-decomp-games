#include "game_state.h"
#include "m2c.h"

void Save_ClearUnitTempFlags(void) {
    s32 i;
    void *unit;

    i    = 0;
    unit = (void *) gGameData->units;
    do {
        i += 1;
        M2C_FIELD(unit, s32 *, 4) &= ~0x10;
        unit += 0x34;
    } while (i < 0x58);
}
