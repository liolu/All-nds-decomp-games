#include "m2c.h"

s32 func_020833ac(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (arg2) {                                 /* irregular */
        case 2:
            var_r3 += arg1;
            break;
        case 0:
            var_r3 = arg1;
            break;
        case 1:
            var_r3 = M2C_FIELD(arg0, s32 *, 0xC) - arg1;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r3;
    return var_r3;
}
