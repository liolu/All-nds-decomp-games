/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201eafc();                    /* extern */
M2C_UNK func_0201eb14();                    /* extern */

void func_02147094(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r2;

    var_r2  = arg2;
    temp_r0 = *arg0;
    if (temp_r0 != 0) {
        if (var_r2 == 0) {
            var_r2 = arg1 + 1;
        }
        func_0201eb14(temp_r0, var_r2);
        func_0201eafc(*arg0, arg1);
    }
}
