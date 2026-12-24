/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
extern M2C_UNK data_027e0118;

void *func_0205fa74(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    u32 var_r4;
    void *var_r5;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0x14);
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 0);
            M2C_FIELD(var_r5, s32 *, 0x14) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4U);
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    return arg0;
}
