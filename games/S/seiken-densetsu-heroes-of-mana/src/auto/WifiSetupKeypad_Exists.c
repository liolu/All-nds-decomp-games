#include "m2c.h"

extern s32 data_ov123_020dfa80;

s32 WifiSetupKeypad_Exists(void) {
    if (data_ov123_020dfa80 != 0) {
        return 1;
    }
    return 0;
}
