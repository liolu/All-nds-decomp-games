/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov004_02139208(u32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg0) {
        default:
            break;
        case 0:
            if (arg1 == 1) {
                var_r2 = 0x10;
            } else {
                var_r2 = 0xB;
            }
            break;
        case 1:
            if (arg1 == 1) {
                var_r2 = 0xF;
            } else {
                var_r2 = 0xA;
            }
            break;
        case 2:
            if (arg1 == 1) {
                var_r2 = 0x11;
            } else {
                var_r2 = 0xC;
            }
            break;
        case 3:
            if (arg1 == 1) {
                var_r2 = 0x12;
            } else {
                var_r2 = 0xD;
            }
            break;
        case 4:
            var_r2 = 0x13;
            if (arg1 != 1) {
                var_r2 = 0xE;
            }
            break;
    }
    return var_r2;
}
