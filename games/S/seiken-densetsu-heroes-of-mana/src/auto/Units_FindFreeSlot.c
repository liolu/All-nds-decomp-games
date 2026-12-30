#include "game_state.h"

s32 Units_FindFreeSlot(void) {
    s32 i;

    for (i = 0; i < 0x58; i++) {
        if (!gGameData->units[i].used && gGameData->units[i].slotCooldown == 0) {
            return i;
        }
    }
    return 0xFFFF;
}
