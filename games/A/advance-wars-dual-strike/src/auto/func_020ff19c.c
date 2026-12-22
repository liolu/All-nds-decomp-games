/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020ff19c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    var_r2 = arg2;
    if (arg0 >= 0xE0) {
        if (arg1 >= 0xA0) {
            var_r2 += 2;
        } else {
            var_r2 += 1;
        }
    } else if (arg1 >= 0xA0) {
        var_r2 += 3;
    }
    return var_r2;
}
