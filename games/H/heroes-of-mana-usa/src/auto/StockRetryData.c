/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseRetryData(s32);
s32 GetCompressDataForRetry(void *);

void StockRetryData(s32 unused) {
    ReleaseRetryData(unused);
    gBattle->retryData = GetCompressDataForRetry(((u8 *) gBattle) + 0x774);
}
