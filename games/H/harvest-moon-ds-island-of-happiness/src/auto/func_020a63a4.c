#include "m2c.h"

s32 func_020a63a4(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 1:
            var_r1 = 8;
            break;
        case 3:
        case 4:
            var_r1 = 0x12;
            break;
        case 6:
        case 7:
        case 8:
            var_r1 = 0x10;
            break;
    }
    return var_r1;
}
