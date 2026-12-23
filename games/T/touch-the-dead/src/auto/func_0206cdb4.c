/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_0206cd58();                                /* extern */

u32 func_0206cdb4(void *arg0, s32 arg1) {
    u32 var_r1;

    if (arg1 > 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0xC) + ((arg1 - 1) * 8);
        if (var_r1 >= (u32) M2C_FIELD(arg0, u32 *, 8)) {
            var_r1 = 0;
        }
        return var_r1;
    }
    return func_0206cd58();
}
