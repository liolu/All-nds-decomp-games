/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020b0654();         /* extern */

s32 func_020b06a4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    switch (arg0) {                                 /* irregular */
        case 1:
            var_r0 = 1;
            break;
        case 3:
            var_r0 = 2;
            break;
        case 2:
            var_r0 = 3;
            break;
        default:
            var_r0 = 0;
            break;
    }
    if (var_r0 != 0) {
        return func_020b0654(var_r0, 0, 0, arg1, arg2);
    }
    return 0xFFFF;
}
