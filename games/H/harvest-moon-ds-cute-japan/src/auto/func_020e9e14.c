/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020e9cd4();       /* extern */

s32 func_020e9e14(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = func_020e9cd4(arg0, 5, 1);
    var_r2  = 0;
    if (temp_r0 > 0x14B) {
        if (temp_r0 <= 0x297) {
            var_r2 = 1;
        } else if (temp_r0 <= 0x3E3) {
            var_r2 = 2;
        } else if (temp_r0 <= 0x52F) {
            var_r2 = 3;
        } else if (temp_r0 <= 0x67B) {
            var_r2 = 4;
        } else if (temp_r0 <= 0x7C7) {
            var_r2 = 5;
        } else if (temp_r0 <= 0x913) {
            var_r2 = 6;
        } else if (temp_r0 <= 0xA5F) {
            var_r2 = 7;
        } else if (temp_r0 <= 0xBAB) {
            var_r2 = 8;
        } else if (temp_r0 <= 0xCF3) {
            var_r2 = 9;
        }
    }
    return var_r2;
}
