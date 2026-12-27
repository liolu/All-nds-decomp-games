#include "m2c.h"

s32 func_02048290();                                /* extern */

void func_020482fc(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        M2C_FIELD((arg0 + (func_02048290() * 0x10)), s8 *, 0xAC6D) = 1;
        return;
    }
    M2C_FIELD((arg0 + (func_02048290() * 0x10)), s8 *, 0xAC6D) = 0;
}
