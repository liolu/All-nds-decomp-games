/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018140();                             /* extern */
M2C_UNK func_020181bc();                         /* extern */

void func_02017b28(s32 arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = func_02018140(arg1);
    if (var_r4 != 0) {
        do {
            func_020181bc(var_r4);
            var_r4 = func_02018140(var_r4);
        } while (var_r4 != 0);
    }
}
