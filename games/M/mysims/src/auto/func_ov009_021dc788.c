/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov009_021dc788(void *arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x2B8) == 0) {
        var_r2                       = 1;
        M2C_FIELD(arg0, u8 *, 0x2B8) = 1U;
    }
    return var_r2;
}
