#include "m2c.h"

extern void *data_ov123_020dfa80;

void WifiSetupKeypad_SetCanAdvance(s8 arg0) {
    M2C_FIELD(data_ov123_020dfa80, s8 *, 0x68) = arg0;
}
