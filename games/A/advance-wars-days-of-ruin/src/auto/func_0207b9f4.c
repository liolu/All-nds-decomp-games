#include "m2c.h"

u32 func_0207badc();               /* extern */
s32 func_020cf878();                        /* extern */

u32 func_0207b9f4(s32 arg0, s32 arg1, u32 arg2) {
    M2C_UNK var_r2_2;
    u32 var_r2;

    var_r2 = arg2;
    switch (var_r2) {
        default:
            break;
        case 0:
            if (func_020cf878(arg0 >> 4, arg1 >> 4) != 0) {
                var_r2_2 = 4;
            } else {
                var_r2_2 = 0;
            }
            var_r2 = func_0207badc(arg0, arg1, var_r2_2);
            break;
        case 1:
            var_r2 = func_0207badc(arg0, arg1, 0);
            break;
        case 2:
            var_r2 = 0x10;
            break;
        case 3:
            var_r2 = func_0207badc(arg0, arg1, 4);
            break;
        case 4:
            var_r2 = func_0207badc(arg0, arg1, 8);
            break;
        case 5:
            var_r2 = func_0207badc(arg0, arg1, 0xC);
            break;
        case 6:
            var_r2 = 0x11;
            break;
        case 7:
            var_r2 = 0x12;
            break;
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
            var_r2 += 0xB;
            break;
    }
    return var_r2;
}
