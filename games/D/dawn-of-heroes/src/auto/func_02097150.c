/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020970f4(); /* extern */
extern M2C_UNK (*data_020a76e0)();
extern M2C_UNK func_02096f2c;

s32 func_02097150(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 var_r0;

    var_r0 = func_020970f4(arg0, arg1, arg2, &func_02096f2c, &sp4);
    if (var_r0 == 0) {
        data_020a76e0();
        var_r0 = sp4;
    }
    return var_r0;
}
