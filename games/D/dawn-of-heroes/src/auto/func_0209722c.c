/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020971d0(); /* extern */
extern M2C_UNK (*data_020a76e0)();
extern M2C_UNK func_02096f2c;

s32 func_0209722c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_020971d0(arg0, arg1, &func_02096f2c, &sp0);
    if (var_r0 == 0) {
        data_020a76e0();
        var_r0 = sp0;
    }
    return var_r0;
}
