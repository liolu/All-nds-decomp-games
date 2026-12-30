#include "m2c.h"

extern s32 data_ov123_020dfba4;

s32 WifiSetupDialog_IsOpen(void) {
    if (data_ov123_020dfba4 != 0) {
        return 1;
    }
    return 0;
}
