#include "m2c.h"

s32 func_02020a8c(s32);                       /* extern */
extern M2C_UNK data_ov123_020e4784;

s32 func_ov123_020cdf98(void) {
    if (func_02020a8c(M2C_FIELD(&data_ov123_020e4784, s32 *, 8) + 0x4D) > 0) {
        return 1;
    }
    return 0;
}
