#include "m2c.h"

M2C_UNK *func_02095900(s32);                        /* extern */
extern M2C_UNK data_020c3f30;

M2C_UNK *func_0205ce84(void *arg0) {
    M2C_UNK *var_r0;

    var_r0 = func_02095900(M2C_FIELD(arg0, s32 *, 0x10));
    if (var_r0 == NULL) {
        var_r0 = &data_020c3f30;
    }
    return var_r0;
}
