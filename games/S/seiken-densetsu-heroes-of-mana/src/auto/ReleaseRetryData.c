/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 OS_FreeToHeap(s32, s32, s32);

void ReleaseRetryData(void) {
    s32 retryData2;

    retryData2 = gBattle->retryData;
    if (retryData2 != 0) {
        if (retryData2 != 0) {
            OS_FreeToHeap(0, -1, retryData2);
            gBattle->retryData = 0;
        }
        gBattle->retryData = 0;
    }
}
