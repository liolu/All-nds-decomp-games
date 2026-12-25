#include "m2c.h"

void func_020282a4();
void func_0204d46c();
extern M2C_UNK data_020ff87c;

s32 func_ov020_022011c0(s8 *arg0) {
    void *var_r2;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0 + 0x1900, s16 *, 0x96) != 0) {
        var_r2 = arg0;
        if (arg0 != 0) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ff87c, void **, 0x5CC) = var_r2;
        func_020282a4(M2C_FIELD(arg0, s32 *, 0x1990), 0x23, (s32) M2C_FIELD(arg0 + 0x1900, s16 *, 0x96));
        var_r5                                = 1;
        M2C_FIELD(arg0 + 0x1900, s16 *, 0x98) = 1;
        func_0204d46c((s32) &data_020ff87c, 1);
    }
    M2C_FIELD(arg0 + 0x1900, s16 *, 0x96) = 0;
    return var_r5;
}
