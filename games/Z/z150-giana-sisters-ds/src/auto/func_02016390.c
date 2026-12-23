/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020160f0();                            /* extern */
s32 func_02016360(); /* extern */
extern M2C_UNK func_02016144;

s32 func_02016390(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 var_r0;

    var_r0 = func_02016360(arg0, arg1, arg2, &func_02016144, &sp4);
    if (var_r0 == 0) {
        func_020160f0();
        var_r0 = sp4;
    }
    return var_r0;
}
