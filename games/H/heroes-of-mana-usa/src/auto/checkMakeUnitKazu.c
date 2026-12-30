/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetNowUnitKazu(s32);
extern s32 *gShipScreen;

s32 checkMakeUnitKazu(void) {
    s32 result;

    if ((s32) (0x19 - GetNowUnitKazu((GET_BITS(*gShipScreen, 13, 4) * 0x2D0) + ((s32) gGameData->nations))) >= 1) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
