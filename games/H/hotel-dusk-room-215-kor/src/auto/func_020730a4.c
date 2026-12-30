#include "m2c.h"

s64 func_020c2cdc();
extern M2C_UNK data_021f4fb0;

void func_020730a4(s32 arg0) {
    s64 temp_ret;

    temp_ret                               = func_020c2cdc(arg0);
    M2C_FIELD(&data_021f4fb0, s32 *, 0x14) = (s32) temp_ret;
    M2C_FIELD(&data_021f4fb0, s32 *, 0x18) = (s32) (temp_ret >> 32);
}
