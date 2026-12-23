/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d0fdc(); /* extern */
extern M2C_UNK (*data_020fc510)();
extern M2C_UNK func_020d0e14;

s32 func_020d1038(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 sp4;
    s32 var_r0;

    var_r0 = func_020d0fdc(arg0, arg1, arg2, &func_020d0e14, &sp4);
    if (var_r0 == 0) {
        data_020fc510();
        var_r0 = sp4;
    }
    return var_r0;
}
