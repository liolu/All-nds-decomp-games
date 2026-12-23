/* compiler: dsi/1.1p1 */
#include "m2c.h"

u32 func_0203e3c8();                /* extern */
s32 func_0203ec30();       /* extern */
s32 func_0203f368();                  /* extern */
s32 func_0208cc88();          /* extern */
s32 func_020b4540();                                /* extern */

s32 func_ov002_02138224(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    u32 temp_r4;

    var_r7 = 0;
    if (arg2 != 0) {
        var_r8 = 1;
    } else {
        var_r8 = func_020b4540();
    }
    var_r6 = 0;
    if (var_r8 > 0) {
    loop_5:
        if ((func_0203ec30(arg1, &sp4, &sp0, (u8) (var_r6 + 1)) != 0) && (func_0203f368(arg0, (s8) sp4, (s8) sp0) == 0) &&
            (func_0208cc88(M2C_FIELD(arg0, s32 *, 0x50), sp4, sp0, 0x200) == 0)) {
            var_r7 += 1;
            temp_r4 = func_0203e3c8(arg0, sp4, sp0);
            if (func_0208cc88(M2C_FIELD(arg0, s32 *, 0x50), sp4, sp0, 0x400) != 0) {
                M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) | 0x100);
            } else if ((temp_r4 != 0x1A) && ((temp_r4 < 5U) || (temp_r4 > 8U))) {
                var_r6 += 1;
                if (var_r6 < var_r8) {
                    goto loop_5;
                }
            }
        }
    }
    return var_r7;
}
