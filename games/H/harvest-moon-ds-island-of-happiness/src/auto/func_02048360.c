#include "m2c.h"

s32 func_02048290();                                /* extern */

void func_02048360(s32 arg0, s32 arg1, s16 arg2, s32 arg3) {
    M2C_FIELD((arg0 + (func_02048290() * 0x10) + (arg3 * 2)), s16 *, 0xAC6E) = arg2;
}
