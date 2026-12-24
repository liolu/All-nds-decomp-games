/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aaa54();                    /* extern */

void func_020a7fec(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    if (arg2 == 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_020aaa54(arg1, var_r2);
}
