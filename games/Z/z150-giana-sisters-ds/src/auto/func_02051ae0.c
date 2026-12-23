/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
s32 func_02051568();                                /* extern */
M2C_UNK func_02051a80();                    /* extern */

s32 func_02051ae0(s32 arg0) {
    s32 var_r4;

    var_r4 = func_020396c4(0x48);
    if (var_r4 != 0) {
        var_r4 = func_02051568();
    }
    if (var_r4 == 0) {
        return 0;
    }
    func_02051a80(arg0, var_r4);
    return var_r4;
}
