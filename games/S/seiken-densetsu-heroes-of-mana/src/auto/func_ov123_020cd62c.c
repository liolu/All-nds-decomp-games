#include "m2c.h"

s32 func_ov123_020c7e30(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *); /* extern */
extern M2C_UNK func_ov123_020cd69c;

s32 func_ov123_020cd62c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_FIELD(arg0, s8 *, 0x18)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    if (func_ov123_020c7e30(arg1, arg2, arg3, &func_ov123_020cd69c, arg0 + 0x18) != 0) {
        return 1;
    }
    return 3;
}
