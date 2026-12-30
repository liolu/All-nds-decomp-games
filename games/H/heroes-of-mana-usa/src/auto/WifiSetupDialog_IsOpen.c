#include "m2c.h"

extern s32 data_ov123_020e46c4;

s32 WifiSetupDialog_IsOpen(void) {
    if (data_ov123_020e46c4 != 0) {
        return 1;
    }
    return 0;
}
