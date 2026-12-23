/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020cb6f4(void *arg0, void *arg1) {
    s32 var_r0;
    s32 var_r3;

    var_r3 = M2C_FIELD(arg0, s32 *, 0) - M2C_FIELD(arg1, s32 *, 0);
    if (var_r3 < 0) {
        var_r3 = 0 - var_r3;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg1, s32 *, 4);
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    return var_r3 + var_r0;
}
