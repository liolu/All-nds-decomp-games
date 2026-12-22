/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c0cb8();       /* extern */
s32 func_020c0e60();       /* extern */
M2C_UNK func_020c0f8c();            /* extern */

s32 func_020c2008(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020c0cb8(2, 7, 9);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020c0f8c(0x21, arg0);
    var_r0 = func_020c0e60(0x21, 1, arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
