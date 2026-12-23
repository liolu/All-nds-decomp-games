/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02041644();                                /* extern */

s32 func_02041630(void) {
    s32 var_r0;

    var_r0 = 0x1C - func_02041644();
    if (var_r0 < 0) {
        var_r0 = -1;
    }
    return var_r0;
}
