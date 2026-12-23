/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205767c(void *arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 1;
    if (arg1 & 1) {
        if ((u32) M2C_FIELD(arg0, u16 *, 0x1A) <= 1U) {
            var_r2 = 0;
        }
    } else if ((u32) M2C_FIELD(arg0, u16 *, 0x18) <= 1U) {
        var_r2 = 0;
    }
    return var_r2;
}
