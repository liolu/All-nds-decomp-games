/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02041a0c();                                /* extern */

s32 func_020418f0(s32 arg0) {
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
    if (var_r0 == 0) {
        return 0xFFFF;
    }
    return func_02041a0c();
}
