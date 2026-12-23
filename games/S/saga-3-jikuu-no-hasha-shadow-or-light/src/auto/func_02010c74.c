/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201097c();                            /* extern */
s32 func_02010c3c();       /* extern */
extern M2C_UNK func_020109d0;

s32 func_02010c74(M2C_UNK arg0) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_02010c3c(arg0, &func_020109d0, &sp0);
    if (var_r0 == 0) {
        func_0201097c();
        var_r0 = sp0;
    }
    return var_r0;
}
