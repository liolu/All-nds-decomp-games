#include "m2c.h"

s32 func_020304c0();                /* extern */
M2C_UNK func_02030740();            /* extern */
s32 func_020307b0(); /* extern */
void *func_020308cc();                              /* extern */

s32 func_02031384(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_020304c0(arg0, arg2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02030740(0, arg1);
    temp_r0_2 = func_020308cc();
    var_r0    = func_020307b0(0, 4, M2C_FIELD(temp_r0_2, s32 *, 0), M2C_FIELD(temp_r0_2, s32 *, 4),
                              M2C_FIELD(temp_r0_2, s32 *, 0x10), arg3);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
