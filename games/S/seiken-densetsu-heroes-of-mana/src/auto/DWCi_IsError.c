#include "m2c.h"

extern s32 data_ov123_020dcbf4;

s32 DWCi_IsError(void) {
    if (data_ov123_020dcbf4 != 0) {
        return 1;
    }
    return 0;
}
