#include "game_state.h"
#include "m2c.h"

extern u8 data_ov112_020e7a60;

s32 Sally_IsSelectedUnitValid(void) {
    u16 idx;

    idx = *(u16 *) (&data_ov112_020e7a60 + 0x88);
    if (idx == 0xFFFF) {
        return 0;
    }
    return gGameData->units[idx].used != 0;
}
