#include "m2c.h"

s32 func_02068ae8(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        case 2:
        case 3:
        case 4:
        case 5:
            break;
        default:
            break;
        case 0:
        case 1:
        case 6:
            var_r1 = 1;
            break;
    }
    return var_r1;
}
