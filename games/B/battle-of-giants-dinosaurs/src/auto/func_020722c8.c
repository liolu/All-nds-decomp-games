/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02008654();                           /* extern */

void func_020722c8(s32 *arg0, s32 *arg1) {
    s32 temp_r2;
    s32 var_r0;

    temp_r2 = *arg1;
    if (temp_r2 < 0) {
        if ((s32) ((0 - temp_r2) & 0xFFF) >= 0x800) {
            var_r0 = func_02008654(arg1) - 1;
        } else {
            var_r0 = func_02008654(arg1);
        }
    } else if ((s32) (temp_r2 & 0xFFF) >= 0x800) {
        var_r0 = func_02008654(arg1) + 1;
    } else {
        var_r0 = func_02008654(arg1);
    }
    *arg0 = var_r0 << 0xC;
}
