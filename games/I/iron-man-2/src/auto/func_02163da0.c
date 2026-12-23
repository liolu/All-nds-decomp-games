/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0216192c();                                /* extern */
M2C_UNK func_02162a24();                    /* extern */

void func_02163da0(s32 arg0) {
    s32 var_r1;

    if (func_0216192c() != 0) {
        var_r1 = 5;
    } else {
        var_r1 = 0;
    }
    func_02162a24(arg0, var_r1);
}
