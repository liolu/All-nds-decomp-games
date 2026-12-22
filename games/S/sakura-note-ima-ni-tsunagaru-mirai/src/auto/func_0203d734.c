/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0203d734(s32 arg0) {
    s32 var_r3;
    void *temp_r1;

    var_r3 = 0;
    do {
        temp_r1                           = arg0 + (var_r3 * 2);
        M2C_FIELD(temp_r1, s16 *, 0x3AF4) = 0;
        var_r3 += 1;
        M2C_FIELD(temp_r1, s16 *, 0x3AFA) = 0;
    } while (var_r3 < 3);
    return 1;
}
