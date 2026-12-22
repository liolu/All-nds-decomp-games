/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b0a30();                             /* extern */

s32 func_0201e484(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = arg1 - arg0;
    if ((temp_r4 > 0x8000) || (temp_r4 < -0x8000)) {
        if ((s32) (0x10000 - func_020b0a30(temp_r4)) < arg2) {
            return arg1;
        }
        if (temp_r4 > 0) {
            var_r0 = arg0 - arg2;
        } else {
            var_r0 = arg0 + arg2;
        }
        return var_r0;
    }
    if (func_020b0a30(temp_r4) < arg2) {
        return arg1;
    }
    if (temp_r4 > 0) {
        return arg0 + arg2;
    }
    return arg0 - arg2;
}
