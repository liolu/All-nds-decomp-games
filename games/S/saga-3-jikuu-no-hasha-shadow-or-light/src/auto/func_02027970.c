/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02019068();                        /* extern */

s32 func_02027970(s32 arg0, s32 arg1) {
    s32 var_r0;

    if (func_02019068(arg1, arg0) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    return 1;
}
