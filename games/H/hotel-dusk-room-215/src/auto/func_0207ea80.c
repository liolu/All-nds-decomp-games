#include "m2c.h"

s32 func_0207ea80(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    void *var_r3;

    var_r3 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 4);
    var_r0 = 0;
    for (; var_r3 != 0; var_r3 = M2C_FIELD(var_r3, void **, 0)) {
        if (M2C_FIELD(var_r3, u16 *, 0x2C) == arg2) {
            if (M2C_FIELD(var_r3, s32 *, 0x28) == 0) {
                var_r0 = 1;
            }
            break;
        }
    }
    return var_r0;
}
