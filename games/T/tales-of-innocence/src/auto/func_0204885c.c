/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020485e8();                            /* extern */
s32 func_0204882c();       /* extern */
extern M2C_UNK func_02048610;

s32 func_0204885c(M2C_UNK arg0) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_0204882c(arg0, &func_02048610, &sp0);
    if (var_r0 == 0) {
        func_020485e8();
        var_r0 = sp0;
    }
    return var_r0;
}
