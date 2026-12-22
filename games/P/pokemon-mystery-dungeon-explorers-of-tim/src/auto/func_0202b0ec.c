#include "m2c.h"

M2C_UNK func_0202afd0();                            /* extern */

void func_0202b0ec(void *arg0) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0xC8) - 0xA;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = var_r1;
    func_0202afd0();
}
