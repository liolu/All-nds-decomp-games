#include "m2c.h"

s32 func_020b4a00();                /* extern */
M2C_UNK func_020b4c80();            /* extern */
s32 func_020b4cf0(); /* extern */
void *func_020b4e0c();                              /* extern */

s32 func_020b5bd8(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_020b4a00(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020b4c80(0, arg1);
    temp_r0_2 = func_020b4e0c();
    var_r0    = func_020b4cf0(0, 4, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4),
                              M2C_FIELD(temp_r0_2, s32 *, 0x10), arg3);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
