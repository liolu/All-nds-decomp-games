/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0203bf0c();                        /* extern */
s32 func_0203c740();                        /* extern */
s32 func_0203cacc();                                /* extern */

void func_0207ab9c(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;

    if (func_0203bf0c(func_0203c740(func_0203cacc(), 0), 4) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x17C);
    if ((var_r0 != 1) && (var_r0 != -1) && (var_r0 != 2) && (var_r0 != 0)) {
        var_r0 = -1;
    }
    if ((var_r1 != 0) && (var_r0 == 0)) {
        var_r0 = 2;
    } else if ((var_r2 != 0) && (var_r0 == 2)) {
        var_r0 = 0;
    } else if ((var_r1 != 0) && (var_r0 == -1)) {
        var_r0 = 2;
    } else if ((var_r1 != 0) && (var_r0 == 2)) {
        var_r0 = 1;
    } else if ((var_r2 != 0) && (var_r0 == 1)) {
        var_r0 = 0;
    } else if ((var_r2 != 0) && (var_r0 == 0)) {
        var_r0 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0x17C) = var_r0;
}
