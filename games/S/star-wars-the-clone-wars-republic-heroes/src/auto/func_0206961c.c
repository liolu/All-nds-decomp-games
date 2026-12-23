/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02069390();                    /* extern */

void func_0206961c(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_02069390(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 3U);
}
