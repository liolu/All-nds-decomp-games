#include "m2c.h"

s32 func_ov022_021fd620(s32 arg0) {
    s32 var_r2;
    s32 var_r3;
    u8 temp_r1;

    var_r2 = 0;
    var_r3 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + var_r3), u8 *, 0x4E8);
        if (temp_r1 == 0) {
            var_r2 += 1;
        } else if ((u32) temp_r1 >= 0x80U) {
            var_r2 += 1;
        }
        var_r3 += 1;
    } while (var_r3 < 0x5000);
    if ((f64) var_r2 > 20377.6) {
        return 1;
    }
    return 0;
}
