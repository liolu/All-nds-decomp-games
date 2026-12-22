/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02008700(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x64) - 0x80;
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0;
}
