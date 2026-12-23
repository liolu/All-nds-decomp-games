/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_020485c0(void *arg0) {
    s32 var_r1;
    u32 temp_r1;
    u32 var_r0;

    var_r1 = M2C_FIELD(arg0, s32 *, 0);
    if (var_r1 != 0) {
        var_r1 -= 4;
    }
    if (var_r1 == 0) {
        return 0U;
    }
    temp_r1 = M2C_FIELD(arg0, u32 *, 8);
    if (1 & temp_r1) {
        var_r0 = 0;
    } else {
        var_r0 = temp_r1;
    }
    if (var_r0 != 0) {
        return 4U;
    }
    return temp_r1 >> 1;
}
