#include "m2c.h"

extern void *data_ov123_020e46a8;

void WifiSetupScrollBar_Disable(void) {
    M2C_FIELD(data_ov123_020e46a8, s8 *, 0x1E) = 1;
}
