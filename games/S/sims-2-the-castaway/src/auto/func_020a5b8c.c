#include "m2c.h"

s32 func_020a5c50();                                /* extern */
s32 func_020a5d1c(s32);                             /* extern */
extern M2C_UNK data_020d6048;
extern M2C_UNK data_020d7080;

s32 func_020a5b8c(void) {
    s32 var_r0;

    if (func_020a5c50() == 0) {
        return 0;
    }
    if (M2C_FIELD(&data_020d6048, s32 *, 8) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 1;
    }
    return func_020a5d1c(M2C_FIELD(&data_020d7080, s32 *, 8));
}
