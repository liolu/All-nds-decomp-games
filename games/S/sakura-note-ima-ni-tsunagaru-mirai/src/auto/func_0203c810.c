/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0203c810(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg1 == M2C_FIELD((arg0 + (var_r3 * 4)), s32 *, 4)) {
        return 1;
    }
    var_r3 += 1;
    if (var_r3 >= 0x180) {
        return 0;
    }
    goto loop_1;
}
