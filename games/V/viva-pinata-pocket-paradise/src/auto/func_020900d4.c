/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0208fd94();                            /* extern */
s32 func_02090084(); /* extern */
extern M2C_UNK func_0208fdbc;

s32 func_020900d4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_02090084(arg0, arg1, &func_0208fdbc, &sp0);
    if (var_r0 == 0) {
        func_0208fd94();
        var_r0 = sp0;
    }
    return var_r0;
}
