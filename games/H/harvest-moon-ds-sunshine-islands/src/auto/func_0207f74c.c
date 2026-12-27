#include "m2c.h"

s32 func_0203366c();                    /* extern */

s32 func_0207f74c(M2C_UNK arg0, u32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = 0;
    temp_r0 = func_0203366c(arg0, 0x26A);
    switch (arg1) {
        default:
            break;
        case 1:
            if ((temp_r0 != 1) && (temp_r0 != 3)) {

            } else {
                var_r4 = 1;
            }
            break;
        case 2:
            if ((temp_r0 != 2) && (temp_r0 != 3)) {

            } else {
                var_r4 = 1;
            }
            break;
        case 0:
        case 3:
            var_r4 = 1;
            break;
        case 4:
            if (func_0203366c(arg0, 0xF) != 0) {
                var_r4 = 1;
            }
            break;
        case 5:
            if (func_0203366c(arg0, 0x21) != 0) {
                var_r4 = 1;
            }
            break;
    }
    return var_r4;
}
