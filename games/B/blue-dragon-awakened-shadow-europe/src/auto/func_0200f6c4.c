#include "m2c.h"

s32 func_0200f5fc(); /* extern */

s32 func_0200f6c4(s32 arg0, M2C_UNK arg1, s32 arg2) {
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
    return func_0200f5fc(var_r0, 0, 0, arg1, arg2);
}
