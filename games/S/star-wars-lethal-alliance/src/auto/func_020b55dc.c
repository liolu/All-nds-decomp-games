#include "m2c.h"

s32 func_020b1f4c();                             /* extern */

s32 func_020b55dc(s32 arg0) {
    s32 var_r4;

    if (func_020b1f4c(arg0 + 0xE0) & 1) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    if (var_r4 & func_020b1f4c(arg0 + 0x110)) {
        return 1;
    }
    return 0;
}
