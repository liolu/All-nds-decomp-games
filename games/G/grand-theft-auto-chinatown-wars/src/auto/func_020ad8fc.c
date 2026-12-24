/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020376a0();                    /* extern */
M2C_UNK func_020376c8();                    /* extern */
s32 func_020a74b4();                                /* extern */

void func_020ad8fc(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r4;

    var_r4  = arg1;
    temp_r0 = func_020a74b4();
    if (var_r4 > 0) {
        func_020376a0(temp_r0, var_r4);
        return;
    }
    if (var_r4 <= 0) {
        var_r4 = 0 - var_r4;
    }
    func_020376c8(temp_r0, var_r4);
}
