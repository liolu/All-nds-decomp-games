/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_ov035_021fdbd4(s32 arg0) {
    u32 var_r2;
    u32 var_r3;
    u8 temp_r1;

    var_r2 = 0;
    var_r3 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + var_r3), u8 *, 0x1C54);
        var_r3 += 1;
        if (temp_r1 == 0) {
            var_r2 += 1;
        }
    } while (var_r3 < 0xC000U);
    if (var_r2 > 0xACCCU) {
        return 1;
    }
    return 0;
}
