#include "m2c.h"

s32 func_ov123_020c7f2c(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov123_020c8040(M2C_UNK, M2C_UNK);          /* extern */

s32 func_ov123_020c8004(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (func_ov123_020c8040(0, arg0) == 0) {
        return 0;
    }
    return func_ov123_020c7f2c(arg0, arg1, arg2);
}
