/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetUnitStatusIcon(Unit *unit, s32 idx) {
    u32 v;

    v = *(u32 *) ((u8 *) gGameData->conditions + idx * 4 + 8) >> 0x1A;
    if (v < 0x18) {
        unit->statusIconNo = (u16) v;
    }
}
