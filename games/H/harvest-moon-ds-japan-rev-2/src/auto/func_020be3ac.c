/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020be3ac(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = *arg0;
    var_r0  = 0;
    if ((s32) *arg1 > temp_r3) {
        return 0;
    }
    if (temp_r3 <= (s32) *arg2) {
        var_r0 = 1;
    }
    return var_r0;
}
