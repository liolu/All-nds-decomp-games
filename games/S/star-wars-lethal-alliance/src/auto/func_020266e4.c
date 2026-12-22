#include "m2c.h"

s32 func_020035cc();                    /* extern */
s32 func_02026728();                                /* extern */
M2C_UNK func_020267f0();                /* extern */
extern s32 data_020ec368;

s32 func_020266e4(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_020035cc(data_020ec368, 0xD0);
    if (var_r4 != 0) {
        var_r4 = func_02026728();
    }
    func_020267f0(var_r4, arg0);
    return var_r4;
}
