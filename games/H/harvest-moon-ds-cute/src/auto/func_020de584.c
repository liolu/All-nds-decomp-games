#include "m2c.h"

M2C_UNK func_020b1dec(M2C_UNK *);                   /* extern */

void func_020de584(void *arg0) {
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;

    var_r5 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_r4 = arg0 + 4;
    if (var_r5 != NULL) {
        do {
            if (M2C_FIELD(var_r5, s32(**)(M2C_UNK *), 4)(var_r5) != 0) {
                var_r4 = var_r5;
            } else {
                *var_r4 = M2C_FIELD(var_r5, M2C_UNK **, 0);
                func_020b1dec(var_r5);
            }
            var_r5 = *var_r4;
        } while (var_r5 != NULL);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = var_r4;
}
