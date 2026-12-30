#include "m2c.h"

extern void *data_ov123_020dfb88;

void WifiSetupScrollBar_Enable(void) {
    M2C_FIELD(data_ov123_020dfb88, s8 *, 0x1E) = 0;
}
