#include "m2c.h"

s32 func_0201939c();                             /* extern */

s32 func_02019500(void *arg0, u32 arg1) {
    s32 var_r0;

    if (arg1 < 0x20U) {
        return M2C_FIELD(arg0, s32 *, 8);
    }
    var_r0 = M2C_FIELD((arg0 + ((func_0201939c(arg1) - 0x20) * 4)), s32 *, 8);
    if (var_r0 == 0) {
        var_r0 = M2C_FIELD(arg0, s32 *, 8);
    }
    return var_r0;
}
