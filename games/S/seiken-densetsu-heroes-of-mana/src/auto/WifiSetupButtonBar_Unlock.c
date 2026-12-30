#include "m2c.h"

extern void *data_ov123_020dfa28;

void WifiSetupButtonBar_Unlock(void) {
    M2C_FIELD(data_ov123_020dfa28, s8 *, 0x18) = 0;
}
