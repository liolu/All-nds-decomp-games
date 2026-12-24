/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02092310(s32 arg0) {
    s32 var_r2;
    u8 var_r3;

    var_r2 = 0;
    var_r3 = 0;
    do {
        if (*M2C_FIELD((arg0 + (var_r3 * 4)), s32 **, 0xC) != 0) {
            var_r2 += 1;
        }
        var_r3 += 1;
    } while ((u32) var_r3 < 0xAU);
    return var_r2;
}
