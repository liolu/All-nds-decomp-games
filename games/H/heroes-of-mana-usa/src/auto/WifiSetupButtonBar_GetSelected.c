#include "m2c.h"

extern void *data_ov123_020e4548;

s8 WifiSetupButtonBar_GetSelected(void) {
    return M2C_FIELD(data_ov123_020e4548, s8 *, 0x16);
}
