/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02111258();                            /* extern */
s32 func_021114c8(); /* extern */
extern M2C_UNK func_021112ac;

s32 func_021114f8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 var_r0;

    var_r0 = func_021114c8(arg0, arg1, arg2, &func_021112ac, &sp4);
    if (var_r0 == 0) {
        func_02111258();
        var_r0 = sp4;
    }
    return var_r0;
}
