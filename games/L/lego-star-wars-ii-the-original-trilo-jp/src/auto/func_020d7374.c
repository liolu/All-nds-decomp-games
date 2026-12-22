/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d6408();                /* extern */
M2C_UNK func_020d6658();            /* extern */
s32 func_020d66c8(); /* extern */
void *func_020d67e4();                              /* extern */

s32 func_020d7374(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_020d6408(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020d6658(0, arg1);
    temp_r0_2 = func_020d67e4();
    var_r0 =
        func_020d66c8(0, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
