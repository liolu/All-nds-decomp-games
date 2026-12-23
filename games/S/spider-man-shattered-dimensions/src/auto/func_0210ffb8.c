/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210ffb8(u32 arg0) {
    s32 temp_r6;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r5;

    var_r1 = 0;
    var_r5 = 0;
loop_1:
    if ((u32) ((arg0 >> (var_r5 * 4)) & 0xF) >= 0xAU) {
        return 0;
    }
    var_r5 += 1;
    if (var_r5 >= 8) {
        var_r3 = 0;
        var_r2 = 1;
        do {
            temp_r6 = ((arg0 >> (var_r3 * 4)) & 0xF) * var_r2;
            var_r3 += 1;
            var_r1 += temp_r6;
            var_r2 *= 0xA;
        } while (var_r3 < 8);
        return var_r1;
    }
    goto loop_1;
}
