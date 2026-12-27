#include "m2c.h"

s32 func_02067cdc(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
            break;
        default:
            break;
        case 3:
        case 4:
            var_r1 = 1;
            break;
    }
    return var_r1;
}
