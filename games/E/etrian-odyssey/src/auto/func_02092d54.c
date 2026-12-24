#include "m2c.h"

void *func_02039424();                              /* extern */
s32 func_02046530(M2C_UNK);                         /* extern */
s32 func_02050ec4(u8);                              /* extern */
s32 func_02059e4c();                                /* extern */
s32 func_0208ea34(s32);                             /* extern */

s32 func_02092d54(u32 arg0) {
    s32 var_r4;

    var_r4 = -2;
    switch (arg0) {
        default:
            break;
        case 4:
            if (func_02059e4c() == 3) {
                var_r4 = 3;
            } else {
                var_r4 = 1;
                if (func_02046530(0) != 0) {
                    if (func_0208ea34(0x413) != 0) {
                        var_r4 = 2;
                    }
                }
            }
            break;
        case 5:
            var_r4 = 1;
            break;
        case 6:
            var_r4 = 1;
            break;
        case 7:
            var_r4 = 3;
            break;
        case 8:
            var_r4 = 4;
            break;
        case 9:
            var_r4 = 3;
            break;
        case 10:
            var_r4 = 5;
            break;
        case 11:
            var_r4 = -1;
            break;
        case 12:
            var_r4 = func_02050ec4(M2C_FIELD(func_02039424(), u8 *, 0x64E));
            break;
    }
    return var_r4;
}
