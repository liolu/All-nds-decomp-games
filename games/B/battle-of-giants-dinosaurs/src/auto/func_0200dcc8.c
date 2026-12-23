/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0200ddd0();                      /* extern */
M2C_UNK func_0200ddf0();                      /* extern */
s32 func_0200de78();                     /* extern */

void func_0200dcc8(void *arg0) {
    s32 var_r4;
    u32 var_r6;

    if (M2C_FIELD(arg0, u8 *, 0x148) != 0) {
        var_r4 = 1;
        var_r6 = 0;
        do {
            if (func_0200de78(arg0, var_r6) & var_r4) {
                var_r4 = 1;
            } else {
                var_r4 = 0;
            }
            var_r6 += 1;
        } while (var_r6 < 3U);
        if ((M2C_FIELD(arg0, s32 *, 0xEC) == 0) && ((u32) M2C_FIELD(arg0, u32 *, 0x144) >= 3U) &&
            (M2C_FIELD(arg0, s32 *, 0x150) != 0)) {
            M2C_FIELD(arg0, u32 *, 0x144) = 0U;
            M2C_FIELD(arg0, s32 *, 0x150) = (s32) (M2C_FIELD(arg0, s32 *, 0x150) - 1);
            func_0200ddf0(arg0);
            return;
        }
        if (var_r4 != 0) {
            func_0200ddd0(arg0);
        }
    }
}
