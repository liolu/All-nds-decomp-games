/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aed38();                   /* extern */

s32 func_020af248(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020aed38(5, 0x7F00 & (arg0 << 8), 0) >= 0) {
        var_r4 = 1;
    }
    return var_r4;
}
