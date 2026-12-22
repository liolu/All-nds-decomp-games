/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020fdb5c();                                /* extern */

s32 func_020dc60c(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 1:
        case 9:
        case 10:
            var_r1 = 0x1E;
            break;
        case 11:
        case 12:
        case 13:
            var_r1 = 0x1A;
            break;
        case 3:
        case 4:
            if (func_020fdb5c() == 0) {
                var_r1 = 0x1E;
            } else {
                var_r1 = 0x1F;
            }
            break;
        case 6:
            var_r1 = 0x1D;
            break;
    }
    return var_r1;
}
