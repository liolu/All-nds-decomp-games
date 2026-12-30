#include "m2c.h"

extern void *data_ov123_020dfa7c;

void WifiSetupKeyboard_SetCanType(s8 arg0) {
    M2C_FIELD(data_ov123_020dfa7c, s8 *, 0x124) = arg0;
}
