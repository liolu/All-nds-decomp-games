#include "m2c.h"

s16 func_02031ab8();                         /* extern */
s8 func_02032e80();                     /* extern */
s32 func_02032fd8();                    /* extern */
u8 func_0203366c();                         /* extern */
s8 func_02044060();                                 /* extern */
M2C_UNK func_02074cc8();  /* extern */
M2C_UNK func_02077910();         /* extern */
extern M2C_UNK data_020bfc28;
extern s32 data_020f57c0;

void *func_0205b080(void *arg0) {
    M2C_UNK *var_r2_2;
    s16 var_r0;
    s16 var_r0_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r4;
    s32 var_r5;
    u8 var_r2;
    void *temp_r0_3;
    void *temp_r0_5;
    void *temp_r0_7;

    temp_r4 = data_020f57c0;
    if (func_0203366c(temp_r4, 1) != 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x15) = func_0203366c(temp_r4, 0x242);
    if (var_r5 == 0) {
        var_r2 = 0;
    } else {
        var_r2 = func_0203366c(temp_r4, 4);
    }
    func_02077910(arg0 + 0x18, 0, var_r2);
    temp_r0 = func_02032fd8(temp_r4, 9);
    if (temp_r0 != -1) {
        func_02077910(arg0 + 0x18, 1, 1U);
        func_02077910(arg0 + 0x18, 5, M2C_FIELD(((temp_r0 * 0x4C) + temp_r4), u8 *, 0x9603));
    } else {
        func_02077910(arg0 + 0x18, 1, 0U);
        func_02077910(arg0 + 0x18, 5, 0U);
    }
    temp_r0_2 = func_02032fd8(temp_r4, 0x13);
    temp_r0_3 = arg0 + 0x18;
    if (temp_r0_2 != -1) {
        func_02077910(temp_r0_3, 2, 1U);
        func_02077910(arg0 + 0x18, 6, M2C_FIELD(((temp_r0_2 * 0x4C) + temp_r4), u8 *, 0x9603));
    } else {
        func_02077910(temp_r0_3, 2, 0U);
        func_02077910(arg0 + 0x18, 6, 0U);
    }
    temp_r0_4 = func_02032fd8(temp_r4, 0xA);
    temp_r0_5 = arg0 + 0x18;
    if (temp_r0_4 != -1) {
        func_02077910(temp_r0_5, 3, 1U);
        func_02077910(arg0 + 0x18, 7, M2C_FIELD(((temp_r0_4 * 0x4C) + temp_r4), u8 *, 0x9603));
    } else {
        func_02077910(temp_r0_5, 3, 0U);
        func_02077910(arg0 + 0x18, 7, 0U);
    }
    temp_r0_6 = func_02032fd8(temp_r4, 0x12);
    temp_r0_7 = arg0 + 0x18;
    if (temp_r0_6 != -1) {
        func_02077910(temp_r0_7, 4, 1U);
        func_02077910(arg0 + 0x18, 8, M2C_FIELD(((temp_r0_6 * 0x4C) + temp_r4), u8 *, 0x9603));
    } else {
        func_02077910(temp_r0_7, 4, 0U);
        func_02077910(arg0 + 0x18, 8, 0U);
    }
    M2C_FIELD(arg0, s8 *, 0x16) = func_02032e80(temp_r4, 2);
    M2C_FIELD(arg0, s8 *, 0x17) = func_02032e80(temp_r4, 5);
    M2C_FIELD(arg0, s8 *, 0x1D) = func_02032e80(temp_r4, 0);
    if (func_0203366c(temp_r4, 2) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_02031ab8(temp_r4, func_0203366c(temp_r4, 0x242));
    }
    M2C_FIELD(arg0, s16 *, 4) = var_r0;
    if (var_r5 == 0) {
        var_r0_2 = 0;
    } else {
        var_r0_2 = func_02031ab8(temp_r4, 0xD7U);
    }
    M2C_FIELD(arg0, s16 *, 6) = var_r0_2;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r4, s32 *, 0x64);
    if (var_r5 != 0) {
        var_r2_2 = temp_r4 + 0x8A68;
    } else {
        var_r2_2 = &data_020bfc28;
    }
    func_02074cc8(arg0 + 8, 0xD, var_r2_2);
    M2C_FIELD(arg0, u8 *, 0x1E) = func_0203366c(temp_r4, 0x28C);
    M2C_FIELD(arg0, s8 *, 0x1F) = func_02044060();
    return arg0;
}
