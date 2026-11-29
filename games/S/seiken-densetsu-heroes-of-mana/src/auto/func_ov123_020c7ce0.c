#include "m2c.h"

s32 func_ov123_020c7b14(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_ov123_020c8040(M2C_UNK, M2C_UNK);          /* extern */

s32 func_ov123_020c7ce0(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    if (func_ov123_020c8040(0, arg0) == 0) {
        return 0;
    }
    return func_ov123_020c7b14(arg0, arg1, arg2, arg3, arg4);
}
