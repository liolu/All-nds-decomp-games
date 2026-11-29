#include "m2c.h"

s32 func_ov123_020c7f2c(s32, M2C_UNK, M2C_UNK);     /* extern */
s32 func_ov123_020c8040(M2C_UNK, s32);              /* extern */

s32 func_ov123_020c7fc8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_ov123_020c8040(1, arg0) == 0) {
        return 0;
    }
    return func_ov123_020c7f2c(arg0 + 0x400, arg1, arg2);
}
