/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020ed290();                   /* extern */

s32 func_020de230(void) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020ed290(9, 0x03004500, 0) >= 0) {
        var_r4 = 1;
    }
    return var_r4;
}
