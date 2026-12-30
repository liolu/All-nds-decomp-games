/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

extern WirelessWork gWirelessWork;
extern M2C_UNK gParentListFlags;

s32 checkConnectParent(void) {
    s32 result;

    if (gBattle->linkError != 0) {
        result = 0;
    } else if (GET_BITS(*(&gParentListFlags + (gWirelessWork.parentNo * 48)), 0, 1) != 0) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
