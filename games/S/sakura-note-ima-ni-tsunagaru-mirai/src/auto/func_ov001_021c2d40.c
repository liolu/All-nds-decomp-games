#include "m2c.h"

s32 func_ov001_021c2d40(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(arg0, s32 *, 0x1FC);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
