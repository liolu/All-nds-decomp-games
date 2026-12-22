/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020310a8(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x57C) - M2C_FIELD(arg0, s32 *, 0x298);
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    return var_r0;
}
