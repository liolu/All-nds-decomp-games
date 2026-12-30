#include "m2c.h"

void func_02028d1c();
void func_0204dd68();
extern M2C_UNK data_020ffcc0;

s32 func_ov027_02200e68(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s32 var_r4;
    void *var_r2;
    void *var_r2_2;

    temp_r0 = M2C_FIELD(arg0, s16 *, 0xCAE);
    var_r4  = 0;
    if ((s32) temp_r0 > 0) {
        M2C_FIELD(arg0, s16 *, 0xCAE) = (s16) (temp_r0 - 1);
        return 0;
    }
    if (!((M2C_FIELD(arg0, s16 *, 0x43E) == 0x64) && (M2C_FIELD(arg0, s16 *, 0x672) == 0xF8))) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0xCAA);
    if (temp_r0_2 == 1) {
        var_r2 = arg0;
        if (arg0 != 0) {
            var_r2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ffcc0, void **, 0x5CC) = var_r2;
        func_02028d1c(M2C_FIELD(arg0, s32 *, 0xCA4), 0x1B, 1);
        var_r4                        = 1;
        M2C_FIELD(arg0, s16 *, 0xCAC) = 1;
        func_0204dd68(&data_020ffcc0, 1);
    } else if (temp_r0_2 == 2) {
        var_r2_2 = arg0;
        if (arg0 != 0) {
            var_r2_2 = arg0 + 0x2A8;
        }
        M2C_FIELD(&data_020ffcc0, void **, 0x5CC) = var_r2_2;
        func_02028d1c(M2C_FIELD(arg0, s32 *, 0xCA4), 0x1B, 2);
        var_r4                        = 1;
        M2C_FIELD(arg0, s16 *, 0xCAC) = 1;
        func_0204dd68(&data_020ffcc0, 1);
    }
    M2C_FIELD(arg0, s16 *, 0xCAA) = 0;
    return var_r4;
}
