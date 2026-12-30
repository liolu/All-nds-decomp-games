#include "m2c.h"

M2C_UNK func_02028384();       /* extern */
M2C_UNK func_0204d8ec();          /* extern */
extern M2C_UNK data_020ffd7c;

s32 func_ov032_021fe4e8(void *arg0) {
    s16 temp_r0;
    s32 var_r5;
    void *var_r2;
    void *var_r2_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0x466);
    var_r5  = 0;
    if (temp_r0 == 1) {
        var_r2 = arg0;
        if (arg0 != NULL) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ffd7c, void **, 0x5CC) = var_r2;
        func_02028384(M2C_FIELD(arg0, s32 *, 0x460), 1, 1);
        var_r5                        = 1;
        M2C_FIELD(arg0, s16 *, 0x468) = 1;
        func_0204d8ec(&data_020ffd7c, 1);
    } else if (temp_r0 == 2) {
        var_r2_2 = arg0;
        if (arg0 != NULL) {
            var_r2_2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ffd7c, void **, 0x5CC) = var_r2_2;
        func_02028384(M2C_FIELD(arg0, s32 *, 0x460), 1, 2);
        var_r5                        = 1;
        M2C_FIELD(arg0, s16 *, 0x468) = 1;
        func_0204d8ec(&data_020ffd7c, 1);
    }
    M2C_FIELD(arg0, s16 *, 0x466) = 0;
    return var_r5;
}
