/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02028c68(s32 arg0) {
    s32 var_r2;
    s32 var_r3;
    u8 temp_r1;

    var_r2 = 0;
    var_r3 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + var_r3), u8 *, 0x2C31);
        var_r3 += 1;
        if (temp_r1 != 0) {
            var_r2 += 1;
        }
    } while (var_r3 < 0x78);
    return var_r2;
}
