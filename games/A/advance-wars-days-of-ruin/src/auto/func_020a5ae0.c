#include "m2c.h"

s32 func_020a5ae0(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 4:
            var_r1 = 0x1E;
            break;
        case 6:
        case 7:
            var_r1 = 0x1F;
            break;
        case 1:
            var_r1 = 0x1D;
            break;
    }
    return var_r1;
}
