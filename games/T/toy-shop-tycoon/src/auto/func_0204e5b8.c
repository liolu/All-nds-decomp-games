/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0204e5b8(void *arg0) {
    s32 var_r2;
    s32 var_r3;

    var_r2 = 0;
    var_r3 = 0;
    while (var_r3 < (s32) M2C_FIELD(arg0, u16 *, 0xB8)) {
        if (*(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xA4) + var_r3) != 0) {
            var_r2 += 1;
        }
        var_r3 += 1;
    }
    return var_r2;
}
