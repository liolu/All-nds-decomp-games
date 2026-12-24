#include "m2c.h"

M2C_UNK func_020282a4();           /* extern */
M2C_UNK func_0204d46c();          /* extern */
extern M2C_UNK data_020ff87c;

s32 func_ov015_021fe07c(void *arg0) {
    s32 var_r5;
    void *var_r2;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x43E) != 0) {
        var_r2 = arg0;
        if (arg0 != NULL) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ff87c, void **, 0x5CC) = var_r2;
        func_020282a4(M2C_FIELD(arg0, s32 *, 0x438), 0x12, M2C_FIELD(arg0, s16 *, 0x43E));
        var_r5                        = 1;
        M2C_FIELD(arg0, s16 *, 0x440) = (s16) M2C_FIELD(arg0, s16 *, 0x43E);
        func_0204d46c(&data_020ff87c, 1);
    }
    M2C_FIELD(arg0, s16 *, 0x43E) = 0;
    return var_r5;
}
