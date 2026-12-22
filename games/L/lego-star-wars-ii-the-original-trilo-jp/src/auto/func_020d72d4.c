/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d6658();            /* extern */
s32 func_020d66c8(); /* extern */
void *func_020d67e4();                              /* extern */
s32 func_020d6858();                /* extern */

s32 func_020d72d4(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_020d6858(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020d6658(3, arg0);
    temp_r0_2 = func_020d67e4();
    var_r0 =
        func_020d66c8(3, 3, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4), M2C_FIELD(temp_r0_2, s32 *, 0x10));
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
