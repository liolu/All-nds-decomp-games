#include "m2c.h"

extern void *data_ov123_020dfb9c;

s32 WifiSetupStepBanner_IsBusy(void) {
    if (M2C_FIELD(data_ov123_020dfb9c, s32 *, 0x14) != 0) {
        return 1;
    }
    return 0;
}
