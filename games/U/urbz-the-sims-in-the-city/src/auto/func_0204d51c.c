/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0204d51c(s32 arg0) {
    s32 var_r0;

    var_r0 = 0x7FFFFF & (arg0 << 8);
    if (arg0 < 0) {
        var_r0 *= -1;
    }
    return var_r0;
}
