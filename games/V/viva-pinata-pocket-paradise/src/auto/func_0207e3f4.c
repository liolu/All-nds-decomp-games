/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207e3f4(void *arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    var_r0  = arg1 >> temp_r3;
    if (arg1 & ((1 << temp_r3) - 1)) {
        var_r0 += 1;
    }
    return var_r0;
}
