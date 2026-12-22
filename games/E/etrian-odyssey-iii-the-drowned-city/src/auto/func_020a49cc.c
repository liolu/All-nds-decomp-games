/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_020a49cc(s32 arg0) {
    s32 var_r2;
    s32 var_r3;

    var_r2 = 0;
    var_r3 = 2;
    do {
        M2C_FIELD((arg0 + (var_r2 * 4)), s32 *, 0x20) = var_r3;
        var_r3 += 1;
        var_r2 += 1;
    } while (var_r3 <= 0x1B);
    M2C_FIELD((arg0 + (var_r2 * 4)), s32 *, 0x20) = 0x1F;
}
