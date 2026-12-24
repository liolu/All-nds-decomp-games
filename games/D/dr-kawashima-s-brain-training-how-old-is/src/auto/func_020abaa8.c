/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020abaa8(s32 arg0) {
    s32 var_r0;
    s32 var_r2;

    var_r0 = 0;
    var_r2 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) <= 0) {
        return 0;
    }
    do {
        var_r2 += 1;
        var_r0 += 0x20;
    } while (var_r2 < M2C_FIELD(arg0, s32 *, 0x18));
    return var_r0;
}
