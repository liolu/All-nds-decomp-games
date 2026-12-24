#include "m2c.h"

M2C_UNK func_020282a4();           /* extern */
M2C_UNK func_0204d46c();          /* extern */
extern M2C_UNK data_020ff87c;

s32 func_ov043_021fd648(void *arg0) {
    s32 var_r5;
    void *var_r2;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x422) != 0) {
        var_r2 = arg0;
        if (arg0 != NULL) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ff87c, void **, 0x5CC) = var_r2;
        func_020282a4(M2C_FIELD(arg0, s32 *, 0x41C), 1, M2C_FIELD(arg0, s16 *, 0x422));
        var_r5                        = 1;
        M2C_FIELD(arg0, s16 *, 0x424) = 1;
        func_0204d46c(&data_020ff87c, 1);
        M2C_FIELD(arg0, s16 *, 0x422) = 0;
    }
    return var_r5;
}
