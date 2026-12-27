/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020dc5d8();                                /* extern */

s32 func_020dbcfc(void) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = func_020dc5d8();
    var_r1  = -1;
    if (temp_r0 != -1) {
        var_r1 = temp_r0 + 0x37;
    }
    return var_r1;
}
