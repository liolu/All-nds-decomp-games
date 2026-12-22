/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020c0dd8();                              /* extern */
s32 func_020c0e60(); /* extern */
M2C_UNK func_020c0f8c();            /* extern */
s32 func_020c120c();                /* extern */

s32 func_020c1c34(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_020c120c(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020c0f8c(0, arg1);
    temp_r0_2 = func_020c0dd8();
    var_r0 =
        func_020c0e60(0, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
