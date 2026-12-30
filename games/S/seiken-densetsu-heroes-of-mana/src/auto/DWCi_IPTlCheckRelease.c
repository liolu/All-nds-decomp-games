#include "m2c.h"

extern void *data_ov123_020dfbf4;

s32 DWCi_IPTlCheckRelease(s32 arg0) {
    if (arg0 == (arg0 & M2C_FIELD(data_ov123_020dfbf4, u16 *, 0x36))) {
        return 1;
    }
    return 0;
}
