#include "m2c.h"

u8 func_02074e58(void *arg0, s32 arg1, s32 arg2) {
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
        return 0U;
    }
    return *(s8 *) (M2C_FIELD(arg0, s32 *, 0x28E8) + (((arg2 * 0x23) + arg1) * 0x10));
}