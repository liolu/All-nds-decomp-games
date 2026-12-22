#include "m2c.h"

M2C_UNK func_0202afd0();                            /* extern */

void func_0202b080(void *arg0) {
    s32 temp_r2;
    s32 var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r2 >= (s32) (M2C_FIELD(arg0, s32 *, 0xCC) - 1)) {
        var_r1 = 0;
    } else {
        var_r1 = temp_r2 + 1;
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = var_r1;
    func_0202afd0();
}
