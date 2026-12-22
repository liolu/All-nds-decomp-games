/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206a9b4(); /* extern */

s16 func_020586cc(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s16 temp_r1;
    s16 var_r3;
    s16 var_r4;
    s32 temp_r0;

    var_r4  = -1;
    temp_r0 = func_0206a9b4(arg0 + 0x624, M2C_FIELD(arg0, u8 *, 0x620), arg1, arg2, 0x4D);
    var_r3  = 0;
loop_1:
    temp_r1 = M2C_FIELD((arg0 + (var_r3 * 2)), s16 *, 0x20A);
    if (temp_r0 != temp_r1) {
        if ((temp_r1 == 0) && (var_r4 == -1)) {
            var_r4 = var_r3;
        }
        var_r3 += 1;
        if ((s32) var_r3 < 4) {
            goto loop_1;
        }
    }
    return var_r4;
}
