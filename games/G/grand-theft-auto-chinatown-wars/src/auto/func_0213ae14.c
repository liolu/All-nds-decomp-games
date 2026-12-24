/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213ab8c();                            /* extern */
s32 func_0213add0(); /* extern */
extern M2C_UNK func_0213abb4;

s32 func_0213ae14(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_0213add0(arg0, arg1, &func_0213abb4, &sp0);
    if (var_r0 == 0) {
        func_0213ab8c();
        var_r0 = sp0;
    }
    return var_r0;
}
