/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020484d4(s32 arg0) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;

    var_r2 = 0;
    var_r3 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + (var_r3 * 4)), s32 *, 0xB89C);
        var_r3 += 1;
        if (temp_r1 != 0) {
            var_r2 += 1;
        }
    } while (var_r3 < 0x16);
    return var_r2;
}
