/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 StockRetryData(s32);

void StockDataForRetry(s32 unused) {
    StockRetryData(unused);
}
