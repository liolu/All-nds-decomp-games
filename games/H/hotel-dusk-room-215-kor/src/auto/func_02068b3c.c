#include "m2c.h"

s32 func_020678dc();                    /* extern */

s32 func_02068b3c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020678dc(arg0 + 8, 0) != 0) {
        var_r4 = 2;
    }
    return var_r4;
}
