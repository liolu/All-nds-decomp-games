/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aa00c();                             /* extern */

s32 func_020aabc0(void *arg0) {
    s32 var_r0;

    var_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x148);
    if (var_r0 != 0) {
        var_r0 -= 4;
    }
    if (func_020aa00c(var_r0) != 0) {
        return 1;
    }
    return 0;
}
