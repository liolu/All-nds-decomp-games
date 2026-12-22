/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020c8a6c(u32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg0) {
        default:
            break;
        case 4:
            if (arg1 == 0) {
                var_r2 = 2;
            } else {
                var_r2 = 0xA;
            }
            break;
        case 5:
            if (arg1 == 0) {
                var_r2 = 4;
            } else {
                var_r2 = 0xC;
            }
            break;
        case 6:
            if (arg1 == 0) {
                var_r2 = 6;
            }
            break;
        case 7:
            var_r2 = 9;
            break;
        case 11:
            if (arg1 == 0) {
                var_r2 = 5;
            }
            break;
        case 12:
            if (arg1 == 0) {
                var_r2 = 8;
            } else {
                var_r2 = 0xD;
            }
            break;
        case 13:
            if (arg1 == 0) {
                var_r2 = 3;
            } else {
                var_r2 = 0xB;
            }
            break;
        case 14:
            if (arg1 == 0) {
                var_r2 = 7;
            }
            break;
    }
    return var_r2;
}
