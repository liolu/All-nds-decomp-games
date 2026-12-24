#include "m2c.h"

extern M2C_UNK data_02243890;

s32 func_02080c74(void) {
    s32 var_r0;

    var_r0 = 0;
    if (M2C_FIELD(&data_02243890, void **, 4) != NULL) {
        var_r0 = M2C_FIELD(M2C_FIELD(&data_02243890, void **, 4), s32 *, 4);
    }
    return var_r0;
}
