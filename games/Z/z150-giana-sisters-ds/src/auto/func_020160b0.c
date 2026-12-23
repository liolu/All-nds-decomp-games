/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02018c64();                   /* extern */

s32 func_020160b0(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_02018c64(9, 0x03004200, 0) >= 0) {
        var_r4 = 1;
    }
    return var_r4;
}
