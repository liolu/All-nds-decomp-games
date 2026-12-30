/* compiler: 2.0/sp1p5 -O4,s */
#include "game_state.h"

s32 Kuni_FindUnitSlot(s32 nationIndex, s32 unitIndex) {
    s32 slot;

    slot = 0;
    do {
        if (unitIndex == gGameData->nations[nationIndex].unitNos[slot]) {
            return slot;
        }
        slot++;
    } while (slot < 0x25);
    return -1;
}
