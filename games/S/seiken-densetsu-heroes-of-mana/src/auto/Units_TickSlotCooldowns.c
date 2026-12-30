#include "game_state.h"
#include "m2c.h"

void Units_TickSlotCooldowns(void) {
    s32 unitBase;
    s32 flags;
    s32 i;
    s32 offset;
    u32 cooldown;
    void *unit;

    i      = 0;
    offset = 0;
    do {
        unitBase = gGameData->units;
        unit     = unitBase + offset;
        if (GET_BITS(*(s32 *) (unitBase + offset), 0, 1) == 0) {
            flags    = M2C_FIELD(unit, s32 *, 8);
            cooldown = (u32) (flags * 4) >> 0x1B;
            if (cooldown != 0) {
                M2C_FIELD(unit, s32 *, 8) = (flags & ~0x3E000000) | ((u32) ((cooldown - 1) << 0x1B) >> 2);
            }
        }
        i += 1;
        offset += 0x34;
    } while (i < 0x58);
}