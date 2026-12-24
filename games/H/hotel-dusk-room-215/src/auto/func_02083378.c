#include "m2c.h"

s32 func_02083378(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    void *var_r3;

    var_r3 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 8);
    var_r0 = 0;
    for (; var_r3 != 0; var_r3 = M2C_FIELD(var_r3, void **, 0x40)) {
        if (M2C_FIELD(var_r3, s32 *, 0x20) == arg2) {
            if (M2C_FIELD(var_r3, s32 *, 0x24) == 0) {
                var_r0 = 1;
            }
            break;
        }
    }
    return var_r0;
}
