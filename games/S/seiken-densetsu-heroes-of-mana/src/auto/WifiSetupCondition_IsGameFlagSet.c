#include "game_state.h"
#include "m2c.h"

s32 WifiSetupCondition_IsGameFlagSet(s32 flagId) {
    u16 bit;

    if (flagId == 0x7F) {
        return 0;
    }
    bit = flagId - 0x32;
    if (((u32) M2C_FIELD((((s32) gGameData->save) + (((s32) bit >> 5) * 4)), u32 *, 0x1090) >> (bit & 0x1F)) & 1) {
        return 1;
    }
    return 0;
}
