#include "m2c.h"

extern s32 data_ov123_020e46e4;

s32 WifiSetupDialog_IsOpen(void) {
    if (data_ov123_020e46e4 != 0) {
        return 1;
    }
    return 0;
}
