#include "m2c.h"

M2C_UNK func_020a7e48(void *, M2C_UNK);             /* extern */
M2C_UNK func_020a7f0c(void *, M2C_UNK);             /* extern */

void func_020a7df4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4) & 6;
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        func_020a7f0c(arg0, arg1);
        func_020a7e48(arg0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~6);
}
