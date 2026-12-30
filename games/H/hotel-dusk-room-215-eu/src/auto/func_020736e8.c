#include "m2c.h"

s64 func_020c4f40();
extern M2C_UNK data_021f8050;

void func_020736e8(s32 arg0) {
    s64 temp_ret;

    temp_ret                               = func_020c4f40(arg0);
    M2C_FIELD(&data_021f8050, s32 *, 0xc)  = (s32) temp_ret;
    M2C_FIELD(&data_021f8050, s32 *, 0x10) = (s32) (temp_ret >> 32);
}
