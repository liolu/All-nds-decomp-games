/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0200ef2c(s8 *arg0, s8 arg1, s32 arg2) {
    s32 var_r3;
    s8 *var_r0;

    var_r0 = arg0;
    var_r3 = 0;
    if (arg2 > 0) {
        do {
            var_r3 += 1;
            *var_r0 = arg1;
            var_r0 += 1;
        } while (var_r3 < arg2);
    }
}
