#include "m2c.h"

s32 func_020842ac(s32 arg0, s32 arg1, s32 arg2) {
    void *var_r1;

    var_r1 = M2C_FIELD((arg0 + (arg1 * 4)), void **, 8);
    if (var_r1 != 0) {
        do {
            if (M2C_FIELD(var_r1, s32 *, 0x20) == arg2) {
                return M2C_FIELD(var_r1, s32 *, 0x2C);
            }
            var_r1 = M2C_FIELD(var_r1, void **, 0x40);
        } while (var_r1 != 0);
    }
    return 0;
}
