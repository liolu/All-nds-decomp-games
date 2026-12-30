#include "m2c.h"

extern void *data_ov123_020e45c0;

void WifiSetupKeypad_SetCanAdvance(s8 arg0) {
    M2C_FIELD(data_ov123_020e45c0, s8 *, 0x68) = arg0;
}
