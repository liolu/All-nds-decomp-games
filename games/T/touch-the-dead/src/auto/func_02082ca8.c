/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u32 func_02082ca8(void *arg0, s32 arg1) {
    u32 var_r1;

    var_r1 = arg1 + 8;
    if (var_r1 > (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        var_r1 = M2C_FIELD(arg0, u32 *, 8);
    }
    return var_r1;
}
