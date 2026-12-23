/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208d924(u32 arg0) {
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;

    var_r1 = 0;
    var_r4 = 0;
    var_r5 = 0;
loop_1:
    if ((u32) ((arg0 >> var_r5) & 0xF) >= 0xAU) {
        return 0;
    }
    var_r4 += 1;
    var_r5 += 4;
    if (var_r4 >= 8) {
        var_r4_2 = 0;
        var_r2   = 1;
        var_r3   = 0;
        do {
            var_r4_2 += 1;
            var_r1 += ((arg0 >> var_r3) & 0xF) * var_r2;
            var_r3 += 4;
            var_r2 *= 0xA;
        } while (var_r4_2 < 8);
        return var_r1;
    }
    goto loop_1;
}
