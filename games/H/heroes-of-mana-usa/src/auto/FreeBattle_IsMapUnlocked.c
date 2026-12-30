#include "game_state.h"
#include "m2c.h"

s32 FreeBattle_IsMapUnlocked(s32 mapId) {
    s32 bitIndex;
    s32 isUnlocked;

    bitIndex   = mapId - 0x32;
    isUnlocked = 1;
    if (!(M2C_FIELD((((s32) gGameData->save) + ((bitIndex >> 5) * 4)), s32 *, 0x1090) & (1 << (bitIndex & 0x1F)))) {
        isUnlocked = 0;
    }
    return isUnlocked;
}
