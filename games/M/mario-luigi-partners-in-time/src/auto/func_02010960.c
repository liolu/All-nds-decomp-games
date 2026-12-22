/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02010960(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = arg2;
    if (arg1 > 0) {
        if (arg0 <= var_r2) {
            var_r2 = arg0;
        }
        return var_r2;
    }
    if (arg1 >= 0) {
        return arg0;
    }
    if (arg0 >= var_r2) {
        var_r2 = arg0;
    }
    return var_r2;
}
