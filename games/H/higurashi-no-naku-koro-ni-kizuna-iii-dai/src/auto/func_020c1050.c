#include "m2c.h"

s32 func_020c0fa0();                                /* extern */

s32 func_020c1050(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = 1;
            break;
        case 1:
        case 2:
        case 3:
            var_r1 = func_020c0fa0();
            break;
    }
    return var_r1;
}
