#include "m2c.h"

extern s32 data_ov123_020dfa7c;

s32 WifiSetupKeyboard_Exists(void) {
    if (data_ov123_020dfa7c != 0) {
        return 1;
    }
    return 0;
}
