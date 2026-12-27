#include "m2c.h"

s32 func_ov002_0216d4ac(u32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
        case 2:
            var_r1 = 0x83;
            break;
        case 1:
            var_r1 = 0x9B;
            break;
        case 3:
            var_r1 = 0x6B;
            break;
    }
    return var_r1;
}
