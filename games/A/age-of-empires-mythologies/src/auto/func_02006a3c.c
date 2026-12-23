/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020060f0();                    /* extern */

void func_02006a3c(void) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = 0;
    do {
        var_r4 = 0;
    loop_2:
        func_020060f0(var_r5, var_r4);
        var_r4 += 1;
        if (var_r4 < 4) {
            goto loop_2;
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
