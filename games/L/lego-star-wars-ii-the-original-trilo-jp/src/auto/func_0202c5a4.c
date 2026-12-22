/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0202b298();                    /* extern */
s32 func_02034fa4();      /* extern */
s32 func_0205da50();       /* extern */

s32 func_0202c5a4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_0205da50(0x24, 1, 4);
    var_r4  = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_02034fa4(temp_r0, arg0, arg1, arg2);
    }
    func_0202b298(arg0 + 0x5E4, var_r4);
    return var_r4;
}
