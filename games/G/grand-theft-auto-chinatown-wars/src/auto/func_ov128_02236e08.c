/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
extern M2C_UNK data_027e0118;

void func_ov128_02236e08(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    u32 var_r4;
    void *var_r5;

    var_r5  = arg0;
    temp_r1 = M2C_FIELD(var_r5, s32 *, 0);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(var_r5, s32 *, 0) = 0;
    }
    temp_r1_2 = M2C_FIELD(var_r5, s32 *, 4);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(var_r5, s32 *, 4) = 0;
    }
    temp_r1_3 = M2C_FIELD(var_r5, s32 *, 8);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
        M2C_FIELD(var_r5, s32 *, 8) = 0;
    }
    var_r4 = 0;
    do {
        temp_r1_4 = M2C_FIELD(var_r5, s32 *, 0xC);
        if (temp_r1_4 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_4, 0);
            M2C_FIELD(var_r5, s32 *, 0xC) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0xCU);
}
