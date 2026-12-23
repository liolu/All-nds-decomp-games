/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021191b8();                            /* extern */
s32 func_021194a8(); /* extern */
extern M2C_UNK func_021191e0;

s32 func_021194f8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_021194a8(arg0, arg1, &func_021191e0, &sp0);
    if (var_r0 == 0) {
        func_021191b8();
        var_r0 = sp0;
    }
    return var_r0;
}
