#include "game_state.h"
#include "m2c.h"

s32 Kuni_AddUnitToRoster(void *nation, u16 unitIndex) {
    s32 i;

    if (((u32) M2C_FIELD(((s32) gGameData->units) + (unitIndex * 0x34), s32 *, 0) >> 0x1F) != 0) {
        M2C_FIELD((u8 *) nation + 0x200, u16 *, 0xAE) = unitIndex;
        return 0x25;
    }
    i = 0;
    do {
        if (((u16 *) ((u8 *) nation + 0x200))[i + 0x32] == 0xFFFF) {
            ((u16 *) ((u8 *) nation + 0x200))[i + 0x32] = unitIndex;
            return i;
        }
        i += 1;
    } while (i < 0x25);
    return -1;
}
