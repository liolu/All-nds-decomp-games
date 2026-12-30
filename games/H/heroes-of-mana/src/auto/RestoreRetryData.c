/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReflectSystemConfig();
s32 GetUncompressDataForRetry();

void RestoreRetryData(void) {
    if (gBattle->retryData != 0) {
        GetUncompressDataForRetry();
        ReflectSystemConfig();
    }
}
