#include "m2c.h"

s32 func_02048454(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0x14F) {
        var_r1 = arg1 - 0x12F;
    } else {
        var_r1 = 0x15;
    }
    return M2C_FIELD((arg0 + (var_r1 * 4)), s32 *, 0xB89C);
}
