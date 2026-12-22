#include "m2c.h"

s32 func_020035cc();                    /* extern */
s32 func_020c9d44();                                /* extern */
M2C_UNK func_020ca260();                /* extern */
extern s32 data_020ec368;

s32 func_020c9d04(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_020035cc(data_020ec368, 0xA8);
    if (var_r4 != 0) {
        var_r4 = func_020c9d44();
    }
    func_020ca260(var_r4, arg0);
    return var_r4;
}
