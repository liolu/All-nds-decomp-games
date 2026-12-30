#include "m2c.h"

void func_02029340();
void func_0204e0d4();
extern M2C_UNK data_02102d5c;

s32 func_ov039_02201b00(s8 *arg0) {
    void *var_r2;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0 + 0x1400, s16 *, 0xDA) != 0) {
        var_r2 = arg0;
        if (arg0 != 0) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_02102d5c, void **, 0x5CC) = var_r2;
        func_02029340(M2C_FIELD(arg0, s32 *, 0x14D4), 0x32, (s32) M2C_FIELD(arg0 + 0x1400, s16 *, 0xDA));
        var_r5                                = 1;
        M2C_FIELD(arg0 + 0x1400, s16 *, 0xDC) = 1;
        func_0204e0d4((s32) &data_02102d5c, 1);
    }
    M2C_FIELD(arg0 + 0x1400, s16 *, 0xDA) = 0;
    return var_r5;
}
