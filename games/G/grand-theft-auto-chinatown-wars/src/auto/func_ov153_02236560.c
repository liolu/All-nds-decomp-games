/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_ov153_02237384();                /* extern */
M2C_UNK func_ov153_0223749c();           /* extern */
extern M2C_UNK data_027e0118;

void func_ov153_02236560(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r4;
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r1 = M2C_FIELD(var_r5, s32 *, 0xA8);
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 1);
            M2C_FIELD(var_r5, s32 *, 0xA8) = 0;
        }
        temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0xB0);
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 0);
            M2C_FIELD(var_r5, s32 *, 0xB0) = 0;
        }
        temp_r1_3 = M2C_FIELD(var_r5, s32 *, 0xB4);
        if (temp_r1_3 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_3, 0);
            M2C_FIELD(var_r5, s32 *, 0xB4) = 0;
        }
        var_r4 += 1;
        var_r5 += 0x10;
    } while (var_r4 < 3U);
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 1);
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 1);
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    func_ov153_02237384(arg0);
    func_ov153_0223749c(arg0, 1);
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x774);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(arg0, s32 *, 0x774) = 0;
    }
}
