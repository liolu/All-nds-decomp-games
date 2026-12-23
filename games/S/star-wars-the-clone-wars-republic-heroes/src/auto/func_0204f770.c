/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204f790();               /* extern */

void func_0204f770(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (var_r4 != 6) {
            func_0204f790(arg0, arg1, var_r4);
        }
        var_r4 += 1;
    } while (var_r4 < 7);
}
