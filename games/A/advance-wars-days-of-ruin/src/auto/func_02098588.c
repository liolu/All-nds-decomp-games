#include "m2c.h"

s32 func_02098440();                                /* extern */
s32 func_020984e4();                             /* extern */

s32 func_02098588(s32 arg0) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = func_02098440();
    var_r0  = temp_r4 * func_020984e4(arg0);
    if (arg0 == 1) {
        var_r0 += temp_r4;
    }
    return var_r0;
}
