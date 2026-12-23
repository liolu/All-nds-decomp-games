/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020133a8();                                /* extern */
M2C_UNK func_020133b0();               /* extern */

void func_020942c4(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r4;

    var_r4 = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xEC) != 0) {
        var_r1 = func_020133a8() - 1;
        if (var_r4 <= 0) {
            var_r4 = 0;
        }
        if (var_r1 >= var_r4) {
            var_r1 = var_r4;
        }
        func_020133b0(M2C_FIELD(arg0, s32 *, 0xEC), var_r1, 0);
    }
}
