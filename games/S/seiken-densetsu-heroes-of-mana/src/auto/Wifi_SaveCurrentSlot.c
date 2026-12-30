#include "game_state.h"
#include "m2c.h"

s32 Wifi_SaveGame(s32);

s32 Wifi_SaveCurrentSlot(void) {
    Wifi_SaveGame(((u32) (M2C_FIELD(((void *) gGameData->save), s32 *, 0x108C) * 2) >> 0x1E) & 3);
    return 0;
}
