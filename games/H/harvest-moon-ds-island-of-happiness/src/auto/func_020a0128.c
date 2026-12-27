#include "m2c.h"

s32 func_0205e768();                         /* extern */
M2C_UNK func_020603ac();                         /* extern */
s32 func_020a8628();  /* extern */

s32 func_020a0128(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0205e768(0xE4);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_020a8628(temp_r0, arg1, arg2, arg3);
    }
    func_020603ac(var_r4 + 0x84);
    return var_r4;
}
