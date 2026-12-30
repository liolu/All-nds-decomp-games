#include "m2c.h"

extern s32 data_ov123_020e16fc;

s32 DWCi_IsError(void) {
    if (data_ov123_020e16fc != 0) {
        return 1;
    }
    return 0;
}
