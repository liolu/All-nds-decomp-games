#include "m2c.h"

s32 func_02023c6c(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_ov123_020a0e04(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_ov123_020a0d3c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_ov123_020a0e04(arg1, arg2, arg3) == 0) {
        return 0;
    }
    if (func_02023c6c(arg0, arg3, arg2) == 0) {
        return 1;
    }
    return 0;
}
