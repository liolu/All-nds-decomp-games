/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020160f0();                            /* extern */
s32 func_02016404(); /* extern */
extern M2C_UNK func_02016144;

s32 func_02016460(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_02016404(arg0, arg1, &func_02016144, &sp0);
    if (var_r0 == 0) {
        func_020160f0();
        var_r0 = sp0;
    }
    return var_r0;
}
