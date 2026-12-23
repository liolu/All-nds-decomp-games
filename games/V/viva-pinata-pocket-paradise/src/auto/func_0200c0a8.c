/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c0a8(s32 arg0) {
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = arg0 - 0x39;
    var_r1  = 0;
    switch (temp_r0) {
        case 0:
            var_r1 = 0xA1;
            break;
        case 12:
            var_r1 = 0x9E;
            break;
        case 11:
            var_r1 = 0x9F;
            break;
        case 13:
            var_r1 = 0xA0;
            break;
        case 1:
            var_r1 = 0x9E;
            break;
        case 2:
            var_r1 = 0xA2;
            break;
        case 15:
            var_r1 = 0xA1;
            break;
        case 9:
            var_r1 = 0xA2;
            break;
        case 10:
            var_r1 = 0xA2;
            break;
        case 14:
            var_r1 = 0xA0;
            break;
        case 4:
            var_r1 = 0x9E;
            break;
        case 5:
            var_r1 = 0x9E;
            break;
        case 6:
            var_r1 = 0x9F;
            break;
        case 7:
            var_r1 = 0xA0;
            break;
    }
    return var_r1;
}
