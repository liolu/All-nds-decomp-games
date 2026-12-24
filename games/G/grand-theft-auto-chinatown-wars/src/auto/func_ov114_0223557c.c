/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_020089d0();    /* extern */
M2C_UNK func_02008a98();                   /* extern */
s32 func_02008db0();                  /* extern */
M2C_UNK func_0200b484();                            /* extern */
M2C_UNK func_0200b4b0();                            /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020548a4();                            /* extern */
M2C_UNK func_0206255c();                   /* extern */
M2C_UNK func_020627e4();                   /* extern */
M2C_UNK func_0206fe78();                            /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_027e0118;

void func_ov114_0223557c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r4;
    s32 temp_r4_2;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    void **temp_r0;
    void *var_r5;
    void *var_r5_2;
    void *var_r5_3;

    func_020548a4();
    temp_r0 = M2C_FIELD(arg0, void ***, 0x1EC);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x1EC) = NULL;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1F0);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x1FC);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x204);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x1F4);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 1);
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x20C);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 1);
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x1F8);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 1);
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x208);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
    }
    temp_r1_8 = M2C_FIELD(arg0, s32 *, 0x210);
    if (temp_r1_8 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_8, 0);
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r4 != 0) {
        func_0200bda4(temp_r4);
        func_02004948(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    temp_r4_2                    = M2C_FIELD(arg0, s32 *, 0x214);
    if (temp_r4_2 != 0) {
        if (temp_r4_2 != 0) {
            func_0200bda4(temp_r4_2);
            func_02004948(temp_r4_2);
        }
        M2C_FIELD(arg0, s32 *, 0x214) = 0;
    }
    var_r4 = 0;
    var_r5 = arg0;
    do {
        temp_r1_9 = M2C_FIELD(var_r5, s32 *, 0x6B4);
        if (temp_r1_9 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_9, 0);
            M2C_FIELD(var_r5, s32 *, 0x6B4) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 0x64U);
    var_r4_2 = 0;
    var_r5_2 = arg0;
    do {
        temp_r1_10 = M2C_FIELD(var_r5_2, s32 *, 0x844);
        if (temp_r1_10 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_10, 0);
            M2C_FIELD(var_r5_2, s32 *, 0x844) = 0;
        }
        var_r4_2 += 1;
        var_r5_2 += 4;
    } while (var_r4_2 < 0x14U);
    var_r4_3 = 0;
    var_r5_3 = arg0;
    do {
        temp_r1_11 = M2C_FIELD(var_r5_3, s32 *, 0x894);
        if (temp_r1_11 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_11, 0);
            M2C_FIELD(var_r5_3, s32 *, 0x894) = 0;
        }
        var_r4_3 += 1;
        var_r5_3 += 4;
    } while (var_r4_3 < 2U);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 0, 2);
    if (M2C_FIELD(arg0, u8 *, 0x6B0) != 0) {
        func_020088d4(&data_02178a30, 0, 3);
        if (func_02008db0(&data_02178a30, 0) != 0) {
            func_02008db0(&data_02178a30, 0);
            func_0200b4b0();
        }
        func_02008a98(&data_02178a30);
        func_02008db0(&data_02178a30, 0);
        func_0200b484();
    }
    func_02007728(&data_027e0118, 0);
    func_020627e4(&data_021e1a48);
    if (M2C_FIELD(&data_021e263c, s32 *, 0x18) != 0) {
        func_0206fe78();
    }
    func_020089d0(&data_02178a30, 0, 0x2000, 0);
    func_0206255c(&data_021e1a48);
}
