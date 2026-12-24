#include "m2c.h"

s32 func_02066ce4();                    /* extern */

s32 func_02067f44(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02066ce4(arg0 + 8, 0) != 0) {
        var_r4 = 2;
    }
    return var_r4;
}
