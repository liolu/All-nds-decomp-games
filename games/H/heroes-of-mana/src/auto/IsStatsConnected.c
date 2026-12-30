#include "m2c.h"

extern s32 data_ov123_020db368;

s32 IsStatsConnected(void) {
    if (data_ov123_020db368 != -1) {
        return 1;
    }
    return 0;
}
