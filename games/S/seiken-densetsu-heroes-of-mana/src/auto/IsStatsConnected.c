#include "m2c.h"

extern s32 data_ov123_020d6be8;

s32 IsStatsConnected(void) {
    if (data_ov123_020d6be8 != -1) {
        return 1;
    }
    return 0;
}
