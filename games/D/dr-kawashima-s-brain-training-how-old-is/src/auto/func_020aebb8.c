#include "m2c.h"

s32 func_020aebb8(void *arg0, s32 *arg1) {
    M2C_UNK *var_r0;
    M2C_UNK *var_r2;

    var_r2 = M2C_FIELD(arg0, M2C_UNK **, 0xC4);
    if (var_r2 == NULL) {
        return 0;
    }
    var_r0 = *var_r2;
    if (var_r0 != NULL) {
        do {
            var_r2 = var_r0;
            var_r0 = *var_r0;
        } while (var_r0 != NULL);
    }
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(var_r2, s32 *, 4);
    }
    return M2C_FIELD(var_r2, s32 *, 8);
}
