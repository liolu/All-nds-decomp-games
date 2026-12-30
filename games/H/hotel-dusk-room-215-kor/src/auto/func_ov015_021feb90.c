#include "m2c.h"

M2C_UNK func_02028d1c();           /* extern */
M2C_UNK func_0204dd68();          /* extern */
extern M2C_UNK data_020ffcc0;

s32 func_ov015_021feb90(void *arg0) {
    s32 var_r5;
    void *var_r2;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x43E) != 0) {
        var_r2 = arg0;
        if (arg0 != NULL) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ffcc0, void **, 0x5CC) = var_r2;
        func_02028d1c(M2C_FIELD(arg0, s32 *, 0x438), 0x12, M2C_FIELD(arg0, s16 *, 0x43E));
        var_r5                        = 1;
        M2C_FIELD(arg0, s16 *, 0x440) = (s16) M2C_FIELD(arg0, s16 *, 0x43E);
        func_0204dd68(&data_020ffcc0, 1);
    }
    M2C_FIELD(arg0, s16 *, 0x43E) = 0;
    return var_r5;
}
