/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200837c();               /* extern */
M2C_UNK func_ov161_02236b2c();                /* extern */
M2C_UNK func_ov161_02236b98();                /* extern */
extern M2C_UNK data_027e0118;
extern s32 data_027e06f8;

void func_ov161_02235dcc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r6;
    u8 var_r4;
    u8 var_r4_2;
    void *temp_r6_2;

    M2C_FIELD(arg0, s32 *, 0xB0)  = 1;
    M2C_FIELD(arg0, s32 *, 0xFC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x100) = arg2;
    func_0200837c(data_027e06f8 + 0xEAC, 4, 0);
    func_ov161_02236b2c(arg0);
    func_ov161_02236b98(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x15C);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x15C) = 0;
    }
    var_r4 = 0;
    do {
        temp_r6   = var_r4 * 4;
        temp_r1_3 = M2C_FIELD((arg0 + temp_r6), s32 *, 0xE4);
        if (temp_r1_3 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_3, 0);
            M2C_FIELD((arg0 + temp_r6), s32 *, 0xE4) = 0;
        }
        var_r4 += 1;
    } while ((u32) var_r4 < 2U);
    var_r4_2 = 1;
    do {
        temp_r6_2 = arg0 + (var_r4_2 * 4);
        temp_r1_4 = M2C_FIELD(temp_r6_2, s32 *, 0x160);
        if (temp_r1_4 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_4, 0);
            M2C_FIELD(temp_r6_2, s32 *, 0x160) = 0;
        }
        var_r4_2 += 1;
    } while ((u32) var_r4_2 < 3U);
}
