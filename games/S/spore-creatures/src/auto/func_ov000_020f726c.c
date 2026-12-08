/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov000_020f726c(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x168);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    return var_r0;
}
