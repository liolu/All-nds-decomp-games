#include "m2c.h"

extern void *data_ov123_020dfba4;

s8 WifiSetupDialog_GetSelected(void) {
    return M2C_FIELD(data_ov123_020dfba4, s8 *, 0x1B);
}
