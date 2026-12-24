/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8a88();                             /* extern */
s32 func_020506ac();                                /* extern */

s32 func_0209364c(u32 arg0) {
    s32 var_r1;

    var_r1 = 5;
    switch (arg0) {
        case 0:
            var_r1 = func_01ff8a88(0xF) + 0xF;
            break;
        case 1:
        case 18:
            var_r1 = func_01ff8a88(0x3C) + 0x3C;
            break;
        case 2:
            var_r1 = func_01ff8a88(0x28) + 0x14;
            break;
        case 3:
        case 14:
        case 16:
        case 17:
            var_r1 = func_01ff8a88(0x19) + 5;
            break;
        case 4:
            var_r1 = func_01ff8a88(0x5F) + 0x19;
            break;
        case 5:
        case 15:
        case 20:
            var_r1 = func_01ff8a88(0x14) + 0xA;
            break;
        case 19:
            var_r1 = func_01ff8a88(1) + 1;
            break;
        case 6:
        case 7:
        case 8:
        case 11:
        case 12:
        case 13:
            var_r1 = func_01ff8a88(0x37) + 0xF;
            break;
        case 9:
            var_r1 = func_01ff8a88(0x46) + 0x1E;
            break;
        case 21:
        case 25:
            var_r1 = 0x78;
            break;
        case 26:
            var_r1 = 0xA;
            break;
        case 10:
            if (func_020506ac() != 0) {
                var_r1 = func_01ff8a88(5) + 5;
            } else {
                var_r1 = func_01ff8a88(0x5F) + 0x19;
            }
            break;
        case 22:
            var_r1 = 0;
            break;
        case 23:
        case 24:
            var_r1 = func_01ff8a88(0x37) + 0xF;
            break;
    }
    return var_r1;
}
