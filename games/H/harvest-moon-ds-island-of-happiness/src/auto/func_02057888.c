#include "m2c.h"

s16 func_02057f80();                             /* extern */
extern M2C_UNK data_02169380;
extern M2C_UNK data_0216a080;

void func_02057888(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    M2C_FIELD(&data_02169380, s32 *, 0xD8C) = arg0;
    M2C_FIELD(&data_02169380, s32 *, 0xD90) = arg1;
    if (arg2 == 1) {
        var_r3 = 0x06400000;
    } else {
        var_r3 = 0x06600000;
    }
    M2C_FIELD(&data_02169380, s32 *, 0xD94) = var_r3;
    M2C_FIELD(&data_02169380, s32 *, 0xD98) = arg2;
    M2C_FIELD(&data_0216a080, s16 *, 0x9C)  = func_02057f80(arg2);
}
