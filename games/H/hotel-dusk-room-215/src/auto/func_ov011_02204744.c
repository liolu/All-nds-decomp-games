#include "m2c.h"

M2C_UNK func_020282a4();           /* extern */
M2C_UNK func_0204d46c();          /* extern */
extern M2C_UNK data_020ff87c;

s32 func_ov011_02204744(void *arg0) {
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
        M2C_FIELD(&data_020ff87c, void **, 0x5CC) = var_r2;
        func_020282a4(M2C_FIELD(arg0, s32 *, 0xC50), 0x15, M2C_FIELD(arg0, s16 *, 0xC56));
        var_r4                        = 1;
        M2C_FIELD(arg0, s16 *, 0xC58) = 1;
        func_0204d46c(&data_020ff87c, 1);
        M2C_FIELD(arg0, s16 *, 0xC56) = 0;
    }
    return var_r4;
}
