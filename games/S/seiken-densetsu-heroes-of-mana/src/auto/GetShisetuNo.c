/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
#include "ov109_state.h"
s32 GetShisetuNo(u32 id) {
    s32 i;
    for (i = 0; i < 9; i++) {
        if (gGameData->nations[gShipScreen->nation].facilities[i].state != 0) {
            if (gGameData->nations[gShipScreen->nation].facilities[i].position == id) {
                return i;
            }
        }
    }
    return -1;
}
