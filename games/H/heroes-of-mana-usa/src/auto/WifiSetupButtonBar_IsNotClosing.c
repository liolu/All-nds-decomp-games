#include "m2c.h"

extern void *data_ov123_020e4548;

s32 WifiSetupButtonBar_IsNotClosing(void) {
    if (data_ov123_020e4548 == NULL) {
        return 1;
    }
    if (M2C_FIELD(data_ov123_020e4548, u8 *, 0x19) == 0) {
        return 1;
    }
    return 0;
}
