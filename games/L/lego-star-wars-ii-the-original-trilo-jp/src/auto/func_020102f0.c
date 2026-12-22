/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020102f0(void *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x1BC) & arg1;
    if (var_r0 & 0x40) {
        var_r0 = 0;
    }
    return var_r0;
}
