#include "m2c.h"

s32 func_ov002_0216d2b4(u32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0) {
        return 9;
    }
    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 1:
        case 2:
            var_r1 = 1;
            break;
        case 3:
            var_r1 = 3;
            break;
        case 4:
            var_r1 = 5;
            break;
        case 5:
            var_r1 = 7;
            break;
    }
    return var_r1;
}
