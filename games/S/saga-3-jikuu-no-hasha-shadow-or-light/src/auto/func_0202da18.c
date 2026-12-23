/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0202c1e8();                        /* extern */

void func_0202da18(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r3;
    s32 var_r3;

    temp_r0 = 0x8A - (u8) (arg2 >> 0x17);
    if (temp_r0 > 0x17) {
        var_r3 = 0;
    } else if (temp_r0 <= -8) {
        if (arg2 < 0) {
            var_r3 = 0x80000000;
        } else {
            var_r3 = 0x7FFFFFFF;
        }
    } else {
        temp_r3 = 0x800000 | (arg2 & 0x7FFFFF);
        if (temp_r0 >= 0) {
            var_r3 = temp_r3 >> temp_r0;
        } else {
            var_r3 = temp_r3 << (0 - temp_r0);
        }
        if (arg2 < 0) {
            var_r3 = 0 - var_r3;
        }
    }
    *arg0 = func_0202c1e8(*arg1, var_r3) << 0xC;
}
