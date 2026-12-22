/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020c0cb8();                /* extern */
s32 func_020c0e60();                /* extern */
M2C_UNK func_020c0f8c();            /* extern */

s32 func_020c180c(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = func_020c0cb8(1, 5);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020c0f8c(0xB, arg0);
    var_r0 = func_020c0e60(0xB, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
