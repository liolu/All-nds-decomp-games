#include "m2c.h"

s32 func_020d056c();
s32 func_02083a6c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 8);
    if (var_r4 != 0) {
        do {
            if (func_020d056c(var_r4, arg2) == 0) {
                return M2C_FIELD(var_r4, s32 *, 0x20);
            }
            var_r4 = M2C_FIELD(var_r4, s32 *, 0x40);
        } while (var_r4 != 0);
    }
    return -1;
}
