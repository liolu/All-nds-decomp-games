/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201610c();                    /* extern */

void func_02016a38(void) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = 0;
    do {
        var_r4 = 0;
    loop_2:
        func_0201610c(var_r5, var_r4);
        var_r4 += 1;
        if (var_r4 < 4) {
            goto loop_2;
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
