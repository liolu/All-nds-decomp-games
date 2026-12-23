/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02111258();                            /* extern */
s32 func_0211156c(); /* extern */
extern M2C_UNK func_021112ac;

s32 func_021115c8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_0211156c(arg0, arg1, &func_021112ac, &sp0);
    if (var_r0 == 0) {
        func_02111258();
        var_r0 = sp0;
    }
    return var_r0;
}
