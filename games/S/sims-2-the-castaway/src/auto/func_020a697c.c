#include "m2c.h"

M2C_UNK func_020a694c(void *, s32);                 /* extern */

void func_020a697c(void *arg0) {
    s32 temp_r2;
    s32 var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r2 == (M2C_FIELD(arg0, s32 *, 0x28) - 1)) {
        var_r1 = 0;
    } else {
        var_r1 = temp_r2 + 1;
    }
    func_020a694c(arg0, var_r1);
}
