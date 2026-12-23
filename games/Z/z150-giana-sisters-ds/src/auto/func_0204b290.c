/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020378e4();                        /* extern */

s32 func_0204b290(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if ((func_020378e4(M2C_FIELD(arg0, s32 *, 0x44), 1) != 0) || (func_020378e4(M2C_FIELD(arg0, s32 *, 0x44), 2) != 0)) {
        var_r4 = 0;
    }
    return var_r4;
}
