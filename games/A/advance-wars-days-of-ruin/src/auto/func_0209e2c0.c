#include "m2c.h"

s32 func_0209e2c0(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x58) != 0) {
        var_r1 = 1 - var_r1;
    }
    return M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0x68);
}
