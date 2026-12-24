#include "m2c.h"

s32 func_02088920(u32 arg0) {
    s32 var_r1;

    var_r1 = 0x7FFF;
    switch (arg0) {
        default:
            break;
        case 1:
            var_r1 = 0x1F;
            break;
        case 2:
            var_r1 = 0x275F;
            break;
        case 3:
            var_r1 = 0x7C00;
            break;
        case 4:
            var_r1 = 0x7FE0;
            break;
        case 5:
            var_r1 = 0x7C1F;
            break;
        case 6:
            var_r1 = 0x3FF;
            break;
        case 7:
            var_r1 = 0;
            break;
        case 8:
            var_r1 = 0x4210;
            break;
        case 9:
            var_r1 = 0x2108;
            break;
    }
    return var_r1;
}
