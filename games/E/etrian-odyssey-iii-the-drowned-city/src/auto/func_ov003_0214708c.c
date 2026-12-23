/* compiler: dsi/1.1p1 */
#include "m2c.h"

u8 func_ov003_0214708c(s32 arg0) {
    s32 var_r2;
    u8 temp_r1;
    u8 var_r3;

    var_r3 = 0;
    var_r2 = 0;
    do {
        temp_r1 = M2C_FIELD((arg0 + var_r2), u8 *, 0x14C);
        var_r2 += 1;
        if (temp_r1 != 0xFF) {
            var_r3 += 1;
        }
    } while (var_r2 < 6);
    return var_r3;
}
