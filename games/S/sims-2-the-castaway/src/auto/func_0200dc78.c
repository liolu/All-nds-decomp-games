/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200dc78(void *arg0) {
    s32 temp_r1;
    s32 var_r2;
    s32 var_r3;

    var_r3 = M2C_FIELD(arg0, s32 *, 0x1704);
    var_r2 = 1;
    do {
        temp_r1 = M2C_FIELD((arg0 + (var_r2 * 4)), s32 *, 0x1704);
        var_r2 += 1;
        var_r3 += temp_r1;
    } while (var_r2 < 5);
    if (var_r3 != 0) {
        return 1;
    }
    return 0;
}
