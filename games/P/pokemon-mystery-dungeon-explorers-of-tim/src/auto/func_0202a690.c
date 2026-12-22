#include "m2c.h"

s32 func_02086908();                        /* extern */

void func_0202a690(void *arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 > 0) {
        var_r0 = func_02086908(arg1 << 8, M2C_FIELD(arg0, s32 *, 0xC4));
    } else {
        var_r0 = func_02086908(((M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 0)) - M2C_FIELD(arg0, s32 *, 0xB4)) << 8,
                               M2C_FIELD(arg0, s32 *, 0xC4));
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = var_r0;
}
