/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c3eb8();                                /* extern */
M2C_UNK func_020c521c();                    /* extern */

void func_020c55d0(s32 arg0) {
    s32 var_r1;

    if (func_020c3eb8() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_020c521c(arg0, var_r1);
}
