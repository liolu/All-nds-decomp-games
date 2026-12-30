#include "m2c.h"

extern void *data_ov123_020dfc54;

s32 WifiSetupRequest_Finish(void) {
    if (M2C_FIELD(data_ov123_020dfc54, s32 *, 4) == 0) {
        return 1;
    }
    return 0;
}
