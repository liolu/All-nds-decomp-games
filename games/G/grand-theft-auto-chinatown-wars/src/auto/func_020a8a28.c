/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02004b6c();                                /* extern */
u32 func_02004c44();                                /* extern */
s32 func_02004c4c();                                /* extern */
M2C_UNK func_020a8998();                    /* extern */

void func_020a8a28(s32 arg0, u32 arg1) {
    s32 temp_r6;
    s32 var_r0;

    if (arg1 > func_02004c44()) {
        temp_r6 = func_02004c4c();
        var_r0  = func_02004b54(temp_r6, (arg1 - func_02004c44()) - 1);
    } else {
        var_r0 = func_02004b54(func_02004b6c(), arg1);
    }
    func_020a8998(arg0, var_r0);
}
