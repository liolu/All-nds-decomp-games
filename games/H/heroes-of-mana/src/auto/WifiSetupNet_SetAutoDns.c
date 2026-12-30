#include "m2c.h"

extern void *data_ov123_020e46d0;

void WifiSetupNet_SetAutoDns(s8 arg0) {
    M2C_FIELD(data_ov123_020e46d0, s8 *, 0x4F6) = arg0;
}
