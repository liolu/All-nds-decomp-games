/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020ed290();                   /* extern */

s32 func_020ed7b8(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020ed290(5, 0x7F00 & (arg0 << 8), 0) >= 0) {
        var_r4 = 1;
    }
    return var_r4;
}
