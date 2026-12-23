/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0201b628();                                /* extern */

s32 func_02051bbc(void) {
    s32 var_r0;

    if (func_0201b628() == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
