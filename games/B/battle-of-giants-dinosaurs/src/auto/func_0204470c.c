/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020444e4();                            /* extern */
s32 func_020446c4(); /* extern */
extern M2C_UNK func_0204450c;

s32 func_0204470c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_020446c4(arg0, arg1, &func_0204450c, &sp0);
    if (var_r0 == 0) {
        func_020444e4();
        var_r0 = sp0;
    }
    return var_r0;
}
