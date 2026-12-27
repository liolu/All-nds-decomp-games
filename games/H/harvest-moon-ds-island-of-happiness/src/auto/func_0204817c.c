#include "m2c.h"

s32 func_02048290();                                /* extern */

void func_0204817c(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD((arg0 + (func_02048290() * 0x10)), s8 *, 0xAC6C) = arg2;
}
