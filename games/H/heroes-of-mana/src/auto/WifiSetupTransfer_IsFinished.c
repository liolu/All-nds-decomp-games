#include "m2c.h"

extern s32 data_ov123_020e45f4;

s32 WifiSetupTransfer_IsFinished(void) {
    if (data_ov123_020e45f4 == 0) {
        return 1;
    }
    return 0;
}
