#include "m2c.h"

s32 func_020b1f4c();                             /* extern */

s32 func_020b3710(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;

    if (func_020b1f4c(arg0 + 0x100) & 1) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (var_r4 & func_020b1f4c(arg0 + 0x130)) {
        var_r4_2 = 1;
    } else {
        var_r4_2 = 0;
    }
    if (var_r4_2 & func_020b1f4c(arg0 + 0x160)) {
        return 1;
    }
    return 0;
}
