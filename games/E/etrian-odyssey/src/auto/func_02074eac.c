#include "m2c.h"

s32 func_02074eac(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    if (arg1 < 0) {
        var_r3 = 0;
    } else if (arg1 >= 0x23) {
        var_r3 = 0;
    } else if (arg2 < 0) {
        var_r3 = 0;
    } else if (arg2 >= 0x1E) {
        var_r3 = 0;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    return (arg2 * 0x46) + (M2C_FIELD(arg0, s32 *, 0x28EC) + 0xC08) + (arg1 * 2);
}
