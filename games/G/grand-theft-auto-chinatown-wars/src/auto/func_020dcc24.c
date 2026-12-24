/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020dc2ec();                 /* extern */

void func_020dcc24(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        if (M2C_FIELD(var_r5, s32 *, 0x184) != 0) {
            func_020dc2ec(var_r5, var_r4);
        }
        var_r4 += 1;
        var_r5 += 0x1A8;
    } while (var_r4 < 8);
}
