#include "m2c.h"

s64 func_020c2e14();
extern M2C_UNK data_021f4b24;

void func_020722cc(s32 arg0) {
    s64 temp_ret;

    temp_ret                               = func_020c2e14(arg0);
    M2C_FIELD(&data_021f4b24, s32 *, 0xc)  = (s32) temp_ret;
    M2C_FIELD(&data_021f4b24, s32 *, 0x10) = (s32) (temp_ret >> 32);
}
