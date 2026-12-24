/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_0205d7c8();                   /* extern */
M2C_UNK func_020627e4();                   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_021e1b7c;
extern M2C_UNK data_027e0118;

void func_ov155_02235348(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r4;
    u32 var_r6;
    void *var_r4;

    func_020545f8();
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 0, 2);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    func_02007728(&data_027e0118, 0);
    func_02007728(&data_027e0118, 1);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x380);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x380) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x388);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x388) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x384);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x384) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x38C);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 1);
        M2C_FIELD(arg0, s32 *, 0x38C) = 0;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x390);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0x390) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x394);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(arg0, s32 *, 0x394) = 0;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x398);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 1);
        M2C_FIELD(arg0, s32 *, 0x398) = 0;
    }
    temp_r1_8 = M2C_FIELD(arg0, s32 *, 0x39C);
    if (temp_r1_8 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_8, 1);
        M2C_FIELD(arg0, s32 *, 0x39C) = 0;
    }
    temp_r1_9 = M2C_FIELD(arg0, s32 *, 0x3AC);
    if (temp_r1_9 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_9, 1);
        M2C_FIELD(arg0, s32 *, 0x3AC) = 0;
    }
    var_r6 = 0;
    var_r4 = arg0;
    do {
        temp_r1_10 = M2C_FIELD(var_r4, s32 *, 0x3A0);
        if (temp_r1_10 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_10, 0);
            M2C_FIELD(var_r4, s32 *, 0x3A0) = 0;
        }
        var_r6 += 1;
        var_r4 += 4;
    } while (var_r6 < 3U);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    func_020627e4(&data_021e1a48);
    if (M2C_FIELD(&data_021e1b7c, u8 *, 4) != 0) {
        func_0205d7c8(&data_021e1ae8);
    }
}
