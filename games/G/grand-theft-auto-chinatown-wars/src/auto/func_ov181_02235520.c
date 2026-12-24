/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
extern M2C_UNK data_027e0118;

void func_ov181_02235520(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    u32 var_r4;
    u32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r1 = M2C_FIELD(var_r5, s32 *, 0xCC);
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 0);
            M2C_FIELD(var_r5, s32 *, 0xCC) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 4U);
    var_r4_2 = 0;
    var_r5_2 = arg0;
    do {
        temp_r1_2 = M2C_FIELD(var_r5_2, s32 *, 0xA4);
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 0);
            M2C_FIELD(var_r5_2, s32 *, 0xA4) = 0;
        }
        temp_r1_3 = M2C_FIELD(var_r5_2, s32 *, 0xB8);
        if (temp_r1_3 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_3, 0);
            M2C_FIELD(var_r5_2, s32 *, 0xB8) = 0;
        }
        var_r4_2 += 1;
        var_r5_2 += 4;
    } while (var_r4_2 < 5U);
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0xE0);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
        M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x100);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
        M2C_FIELD(arg0, s32 *, 0x100) = 0;
    }
    temp_r1_8 = M2C_FIELD(arg0, s32 *, 0xF0);
    if (temp_r1_8 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_8, 0);
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
    temp_r1_9 = M2C_FIELD(arg0, s32 *, 0xEC);
    if (temp_r1_9 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_9, 0);
        M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    }
    temp_r1_10 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r1_10 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_10, 0);
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    temp_r1_11 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (temp_r1_11 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_11, 0);
        M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    }
    temp_r1_12 = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_r1_12 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_12, 0);
        M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    }
}
