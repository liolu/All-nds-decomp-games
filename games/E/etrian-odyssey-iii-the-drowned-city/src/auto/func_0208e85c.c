/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203ea94(); /* extern */

s32 func_0208e85c(void *arg0, void *arg1) {
    s32 sp10;
    s32 spC;
    s32 var_r0;
    s32 var_r8;

    var_r8 = 0;
loop_1:
    if ((func_0203ea94(M2C_FIELD(arg1, s8 *, 0x12), M2C_FIELD(arg1, s8 *, 0x13), 0, var_r8, 1, &sp10, &spC) != 0) &&
        (((s32) (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (((spC * M2C_FIELD(arg0, s32 *, 8)) + sp10) * 0x10)), s8 *, 7)
                 << 0x18) >>
          0x1F) != 0)) {
        if (var_r8 == 0) {
            return 0;
        }
        if (var_r8 == 1) {
            return 1;
        }
        var_r0 = 3;
        if (var_r8 != 2) {
            var_r0 = 2;
        }
        return var_r0;
    }
    var_r8 += 1;
    if (var_r8 >= 4) {
        return 0;
    }
    goto loop_1;
}
