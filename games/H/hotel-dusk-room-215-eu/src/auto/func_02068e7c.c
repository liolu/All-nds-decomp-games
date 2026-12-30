#include "m2c.h"

s32 func_02067c1c();                    /* extern */

s32 func_02068e7c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02067c1c(arg0 + 8, 0) != 0) {
        var_r4 = 2;
    }
    return var_r4;
}
