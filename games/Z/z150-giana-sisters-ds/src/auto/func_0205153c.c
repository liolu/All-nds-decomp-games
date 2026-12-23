/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
s32 func_020511c4();                        /* extern */
M2C_UNK func_020514a8();                 /* extern */

s32 func_0205153c(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020396c4(0x50);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_020511c4(temp_r0, M2C_FIELD(arg0, s32 *, 0x20) + 8);
    }
    if (var_r4 == 0) {
        return 0;
    }
    func_020514a8(arg0, var_r4);
    return var_r4;
}
