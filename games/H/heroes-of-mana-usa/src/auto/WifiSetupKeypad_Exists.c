#include "m2c.h"

extern s32 data_ov123_020e45a0;

s32 WifiSetupKeypad_Exists(void) {
    if (data_ov123_020e45a0 != 0) {
        return 1;
    }
    return 0;
}
