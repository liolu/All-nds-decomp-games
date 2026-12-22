#include "m2c.h"

s32 func_020035cc();                    /* extern */
s32 func_020ce3a8();                                /* extern */
M2C_UNK func_020ce90c();                /* extern */
extern s32 data_020ec368;

s32 func_020ce368(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_020035cc(data_020ec368, 0x10C);
    if (var_r4 != 0) {
        var_r4 = func_020ce3a8();
    }
    func_020ce90c(var_r4, arg0);
    return var_r4;
}
