#include "m2c.h"

u16 func_0207eb04(u32 arg0) {
    u16 var_r1;

    var_r1 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = *(u16 *) 0x04000008;
            break;
        case 1:
            var_r1 = *(u16 *) 0x0400000A;
            break;
        case 2:
            var_r1 = *(u16 *) 0x0400000C;
            break;
        case 3:
            var_r1 = *(u16 *) 0x0400000E;
            break;
        case 4:
            var_r1 = *(u16 *) 0x04001008 | 0x80000000;
            break;
        case 5:
            var_r1 = *(u16 *) 0x0400100A | 0x80000000;
            break;
        case 6:
            var_r1 = *(u16 *) 0x0400100C | 0x80000000;
            break;
        case 7:
            var_r1 = *(u16 *) 0x0400100E | 0x80000000;
            break;
    }
    return var_r1;
}
