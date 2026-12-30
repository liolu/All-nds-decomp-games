#include "m2c.h"

extern void *data_ov123_020e45bc;

void WifiSetupKeyboard_SetCanDelete(s8 arg0) {
    M2C_FIELD(data_ov123_020e45bc, s8 *, 0x123) = arg0;
}
