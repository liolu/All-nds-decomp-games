#include "m2c.h"

extern void *data_ov123_020dfc60;

void WifiSetupSsl_SetRecvCallback(s32 arg0, s32 arg1) {
    if (data_ov123_020dfc60 == NULL) {
        return;
    }
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x19F0) = arg0;
    M2C_FIELD(data_ov123_020dfc60, s32 *, 0x19F4) = arg1;
}
