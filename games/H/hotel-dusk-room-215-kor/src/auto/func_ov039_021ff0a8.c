#include "m2c.h"

void func_02028d1c();
void func_0204dd68();
extern M2C_UNK data_020ffcc0;

s32 func_ov039_021ff0a8(s8 *arg0) {
    void *var_r2;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0 + 0x1400, s16 *, 0xDA) != 0) {
        var_r2 = arg0;
        if (arg0 != 0) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ffcc0, void **, 0x5CC) = var_r2;
        func_02028d1c(M2C_FIELD(arg0, s32 *, 0x14D4), 0x32, (s32) M2C_FIELD(arg0 + 0x1400, s16 *, 0xDA));
        var_r5                                = 1;
        M2C_FIELD(arg0 + 0x1400, s16 *, 0xDC) = 1;
        func_0204dd68((s32) &data_020ffcc0, 1);
    }
    M2C_FIELD(arg0 + 0x1400, s16 *, 0xDA) = 0;
    return var_r5;
}
