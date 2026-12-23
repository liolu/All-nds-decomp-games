/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02057644(void *arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 1;
    if (arg1 & 1) {
        if (M2C_FIELD(arg0, u16 *, 0x1A) == 0) {
            var_r2 = 0;
        }
    } else if (M2C_FIELD(arg0, u16 *, 0x18) == 0) {
        var_r2 = 0;
    }
    return var_r2;
}
