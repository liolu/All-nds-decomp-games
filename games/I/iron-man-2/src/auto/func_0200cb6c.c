/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c330();                    /* extern */

void func_0200cb6c(void) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = 0;
    do {
        var_r4 = 0;
    loop_2:
        func_0200c330(var_r5, var_r4);
        var_r4 += 1;
        if (var_r4 < 4) {
            goto loop_2;
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
