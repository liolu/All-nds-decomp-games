/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008d50();                                /* extern */
s32 func_02008d5c();                                /* extern */

s32 func_020392f4(void *arg0) {
    s32 temp_r5;
    s32 var_r0;

    temp_r5 = func_02008d50();
    if (((s32) (temp_r5 - func_02008d5c()) < 0x5A) || ((s32) (func_02008d50() - M2C_FIELD(arg0, s32 *, 0x30)) < 0x5A)) {
        return 0;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (var_r0 < 0) {
        return 0;
    }
    if (var_r0 > 0x7F) {
        var_r0 = 0x7F;
    }
    return var_r0;
}
