/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201097c();                            /* extern */
s32 func_02010bec(); /* extern */
extern M2C_UNK func_020109d0;

s32 func_02010c1c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 var_r0;

    var_r0 = func_02010bec(arg0, arg1, arg2, &func_020109d0, &sp4);
    if (var_r0 == 0) {
        func_0201097c();
        var_r0 = sp4;
    }
    return var_r0;
}
