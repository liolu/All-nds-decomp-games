/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov087_022258bc();                    /* extern */
M2C_UNK func_ov087_0222629c();            /* extern */

void func_ov087_022278f0(void *arg0, s8 arg1) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, s8 *, 0xB8D) = arg1;
    var_r4                       = 0;
    var_r5                       = arg0 + 0x1C;
    do {
        if (func_ov087_022258bc(var_r5) != 0) {
            func_ov087_0222629c(var_r5, arg1);
        }
        var_r4 += 1;
        var_r5 += 0x90;
    } while (var_r4 < 0xC);
}
