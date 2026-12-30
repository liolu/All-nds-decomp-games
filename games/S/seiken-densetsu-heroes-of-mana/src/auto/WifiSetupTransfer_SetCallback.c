#include "m2c.h"

extern void *data_ov123_020dfab4;

void WifiSetupTransfer_SetCallback(s32 arg0) {
    M2C_FIELD(data_ov123_020dfab4, s32 *, 0x1E298) = arg0;
}
