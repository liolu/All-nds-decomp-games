#include "m2c.h"

void func_02093978(void *arg0, s16 arg1, s32 arg2) {
    s32 var_r2;

    var_r2                       = arg2;
    M2C_FIELD(arg0, s16 *, 0x64) = arg1;
    if (var_r2 < 0) {
        var_r2 = -1;
    }
    M2C_FIELD(arg0, s16 *, 0x66) = (s16) var_r2;
}
