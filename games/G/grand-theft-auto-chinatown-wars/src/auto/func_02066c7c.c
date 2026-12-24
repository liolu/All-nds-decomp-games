/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_02055bd0();                      /* extern */
M2C_UNK func_02066934();                      /* extern */
extern M2C_UNK data_021e263c;
extern M2C_UNK data_027e0118;

void *func_02066c7c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_13;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    u32 var_r6;
    void *var_r4;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2E0);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x2E4);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x2E8);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x2EC);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 1);
        M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x2F0);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x2F4);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x2F8);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
        M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    }
    temp_r1_8 = M2C_FIELD(arg0, s32 *, 0x2FC);
    if (temp_r1_8 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_8, 1);
        M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
    }
    temp_r1_9 = M2C_FIELD(arg0, s32 *, 0x300);
    if (temp_r1_9 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_9, 0);
        M2C_FIELD(arg0, s32 *, 0x300) = 0;
    }
    var_r6 = 0;
    var_r4 = arg0;
    do {
        temp_r1_10 = M2C_FIELD(var_r4, s32 *, 0x308);
        if (temp_r1_10 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_10, 0);
            M2C_FIELD(var_r4, s32 *, 0x308) = 0;
        }
        var_r6 += 1;
        var_r4 += 4;
    } while (var_r6 < 2U);
    temp_r1_11 = M2C_FIELD(arg0, s32 *, 0x310);
    if (temp_r1_11 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_11, 0);
        M2C_FIELD(arg0, s32 *, 0x310) = 0;
    }
    temp_r1_12 = M2C_FIELD(arg0, s32 *, 0x314);
    if (temp_r1_12 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_12, 0);
        M2C_FIELD(arg0, s32 *, 0x314) = 0;
    }
    temp_r1_13 = M2C_FIELD(arg0, s32 *, 0x318);
    if (temp_r1_13 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_13, 0);
        M2C_FIELD(arg0, s32 *, 0x318) = 0;
    }
    if (M2C_FIELD(&data_021e263c, void **, 0x18) != NULL) {
        M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), s8 *, 0x64C) = 0;
    }
    func_02066934(arg0 + 0x320);
    func_02055bd0(arg0 + 0x228);
    func_02055bd0(arg0 + 0x170);
    func_02055bd0(arg0 + 0xB8);
    func_02055bd0(arg0);
    return arg0;
}
