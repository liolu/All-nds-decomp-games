#include "m2c.h"

extern void *data_ov123_020dcdac;

s32 DWCi_CheckLogin(void) {
    if ((data_ov123_020dcdac != NULL) && (M2C_FIELD(data_ov123_020dcdac, s32 *, 4) == 5)) {
        return 1;
    }
    return 0;
}
