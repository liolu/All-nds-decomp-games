#include "m2c.h"

M2C_UNK func_02028384();           /* extern */
M2C_UNK func_0204d8ec();          /* extern */
extern M2C_UNK data_020ffd7c;

s32 func_ov041_021fed14(void *arg0) {
    s32 var_r5;
    void *var_r2;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x5DA) != 0) {
        var_r2 = arg0;
        if (arg0 != NULL) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ffd7c, void **, 0x5CC) = var_r2;
        func_02028384(M2C_FIELD(arg0, s32 *, 0x5D4), 1, M2C_FIELD(arg0, s16 *, 0x5DA));
        var_r5                        = 1;
        M2C_FIELD(arg0, s16 *, 0x5DC) = 1;
        func_0204d8ec(&data_020ffd7c, 1);
        M2C_FIELD(arg0, s16 *, 0x5DA) = 0;
    }
    return var_r5;
}
