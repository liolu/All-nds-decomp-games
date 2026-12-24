/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
extern M2C_UNK data_027e0118;

void func_ov177_02235264(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    u32 var_r4;
    u32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    sp0     = arg0;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
    }
    temp_r1_2 = M2C_FIELD(sp0, s32 *, 0xB4);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
    }
    var_r4 = 0;
    var_r5 = sp0;
    do {
        temp_r1_3 = M2C_FIELD(var_r5, s32 *, 0xB8);
        if (temp_r1_3 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_3, 0);
            M2C_FIELD(var_r5, s32 *, 0xB8) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 3U);
    temp_r1_4 = M2C_FIELD(sp0, s32 *, 0xC4);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
    }
    var_r4_2 = 0;
    var_r5_2 = sp0;
    do {
        func_02007ac4(&data_027e0118, M2C_FIELD(var_r5_2, s32 *, 0xC8), 0);
        var_r4_2 += 1;
        var_r5_2 += 4;
    } while (var_r4_2 < 4U);
    temp_r1_5 = M2C_FIELD(sp0, s32 *, 0xD8);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
    }
    temp_r1_6 = M2C_FIELD(sp0, s32 *, 0xDC);
    sp0 += 0xDC;
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
    }
}
