/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020b03e4();                            /* extern */
s32 func_020b0654(); /* extern */
extern M2C_UNK func_020b0438;

s32 func_020b0684(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 var_r0;

    var_r0 = func_020b0654(arg0, arg1, arg2, &func_020b0438, &sp4);
    if (var_r0 == 0) {
        func_020b03e4();
        var_r0 = sp4;
    }
    return var_r0;
}
