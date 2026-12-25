#include "m2c.h"

void func_020282a4();
void func_0204d46c();
extern M2C_UNK data_020ff87c;

s32 func_ov039_021fe5e8(s8 *arg0) {
    void *var_r2;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0 + 0x1400, s16 *, 0xDA) != 0) {
        var_r2 = arg0;
        if (arg0 != 0) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ff87c, void **, 0x5CC) = var_r2;
        func_020282a4(M2C_FIELD(arg0, s32 *, 0x14D4), 0x32, (s32) M2C_FIELD(arg0 + 0x1400, s16 *, 0xDA));
        var_r5                                = 1;
        M2C_FIELD(arg0 + 0x1400, s16 *, 0xDC) = 1;
        func_0204d46c((s32) &data_020ff87c, 1);
    }
    M2C_FIELD(arg0 + 0x1400, s16 *, 0xDA) = 0;
    return var_r5;
}
