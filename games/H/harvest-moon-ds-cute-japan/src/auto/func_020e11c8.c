/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020e1aa4();                                /* extern */

s32 func_020e11c8(void) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_020e1aa4();
    var_r1  = -1;
    if (temp_r0 != -1) {
        var_r1 = temp_r0 + 0x38;
    }
    return var_r1;
}
