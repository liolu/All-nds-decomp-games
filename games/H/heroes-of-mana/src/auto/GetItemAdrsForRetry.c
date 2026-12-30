/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetItemAdrsForRetry(void) {
    s32 retryData2;
    s32 result;

    retryData2 = (s32) gBattle->retryData;
    if (retryData2 != 0) {
        result = retryData2 + 0x14;
    } else {
        result = 0;
    }
    return result;
}
