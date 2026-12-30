#include "game_state.h"
#include "m2c.h"

u32 WifiSetup_GetSaveOption(void) {
    return (u32) (M2C_FIELD(((void *) gGameData->save), s32 *, 0x108C) * 2) >> 0x1E;
}
