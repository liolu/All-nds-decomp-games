#include "m2c.h"

extern void *data_ov123_020e46e0;

void WifiSetupUsbScan_SetCallback(s32 arg0) {
    M2C_FIELD(data_ov123_020e46e0, s32 *, 0x1370) = arg0;
}
