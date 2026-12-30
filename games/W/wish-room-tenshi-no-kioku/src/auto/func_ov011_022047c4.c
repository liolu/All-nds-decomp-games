#include "m2c.h"

M2C_UNK func_02028384();           /* extern */
M2C_UNK func_0204d8ec();          /* extern */
extern M2C_UNK data_020ffd7c;

s32 func_ov011_022047c4(void *arg0) {
    s16 temp_r0;
    s32 var_r4;
    void *var_r2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0xC5A);
    var_r4  = 0;
    if ((s32) temp_r0 > 0) {
        M2C_FIELD(arg0, s16 *, 0xC5A) = (s16) (temp_r0 - 1);
        return 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0xC56) != 0) {
        var_r2 = arg0;
        if (arg0 != NULL) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ffd7c, void **, 0x5CC) = var_r2;
        func_02028384(M2C_FIELD(arg0, s32 *, 0xC50), 0x15, M2C_FIELD(arg0, s16 *, 0xC56));
        var_r4                        = 1;
        M2C_FIELD(arg0, s16 *, 0xC58) = 1;
        func_0204d8ec(&data_020ffd7c, 1);
        M2C_FIELD(arg0, s16 *, 0xC56) = 0;
    }
    return var_r4;
}
