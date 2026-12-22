#include "m2c.h"

s32 func_0202a0f0(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x788);
    }
    if ((var_r1 < 0) || (var_r1 >= 0x20)) {
        return 0;
    }
    return (var_r1 * 0x3C) + (s32) (arg0 + 8);
}
