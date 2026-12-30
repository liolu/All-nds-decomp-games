#include "m2c.h"

extern s32 *data_ov123_020dfc60;

s32 WifiSetupSsl_IsIdle(void) {
    if (data_ov123_020dfc60 == NULL) {
        return 1;
    }
    if (!(*data_ov123_020dfc60 & 0x30A)) {
        return 1;
    }
    return 0;
}
