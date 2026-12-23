/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0200ef10(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 var_r5;
    s8 *var_r0;
    s8 *var_r1;
    s8 temp_r4;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r5 = 0;
    if (arg2 > 0) {
        do {
            temp_r4 = *var_r1;
            var_r5 += 1;
            var_r1 += 1;
            *var_r0 = temp_r4;
            var_r0 += 1;
        } while (var_r5 < arg2);
    }
}
