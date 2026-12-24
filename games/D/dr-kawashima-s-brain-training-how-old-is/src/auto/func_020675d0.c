#include "m2c.h"

extern u8 data_020dd968;

s32 func_020675d0(u8 arg0) {
    u8 var_r0;

    var_r0 = arg0;
    if (var_r0 == -1U) {
        var_r0 = data_020dd968;
    }
    switch (var_r0) {
        default:
        /* fallthrough */
        case 0:
        case 1:
            return 0;
        case 3:
            return 1;
        case 2:
            return 2;
        case 4:
            return 3;
        case 5:
            return 4;
        case 6:
            return 5;
    }
}
