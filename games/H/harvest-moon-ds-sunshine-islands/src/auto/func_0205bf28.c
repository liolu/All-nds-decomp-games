#include "m2c.h"

s32 func_02063984(); /* extern */
s32 func_ov002_02170e18();                   /* extern */
M2C_UNK func_ov002_02172e8c();                   /* extern */

s32 func_0205bf28(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_ov002_02170e18(0x114);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_02063984(temp_r0, arg1, arg2, arg3, (s32) arg4);
    }
    func_ov002_02172e8c(var_r4 + 0x9C);
    return var_r4;
}
