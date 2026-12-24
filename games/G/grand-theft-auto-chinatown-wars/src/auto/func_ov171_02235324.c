/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008a98();                   /* extern */
s32 func_02008db0();                  /* extern */
M2C_UNK func_02008e94();              /* extern */
M2C_UNK func_0200b484();                            /* extern */
M2C_UNK func_0200b4b0();                            /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_02058d00();                     /* extern */
M2C_UNK func_0206255c();                   /* extern */
M2C_UNK func_0206277c();                   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a48;
extern void *data_021e2360;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e028c;

void func_ov171_02235324(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r4;
    u32 var_r4_2;
    u32 var_r6;
    void *var_r4;
    void *var_r5;

    var_r5 = arg0;
    func_020545f8();
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 0, 2);
    func_02008e94(&data_02178a30, 0);
    func_02007728(&data_027e0118, 0);
    func_02007728(&data_027e0118, 1);
    temp_r4 = M2C_FIELD(var_r5, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(var_r5, s32 *, 0x90) = 0;
    }
    temp_r1 = M2C_FIELD(var_r5, s32 *, 0x2CC);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(var_r5, s32 *, 0x2CC) = 0;
    }
    temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0x2D0);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(var_r5, s32 *, 0x2D0) = 0;
    }
    temp_r1_3 = M2C_FIELD(var_r5, s32 *, 0x2D4);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(var_r5, s32 *, 0x2D4) = 0;
    }
    temp_r1_4 = M2C_FIELD(var_r5, s32 *, 0x2D8);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 1);
        M2C_FIELD(var_r5, s32 *, 0x2D8) = 0;
    }
    temp_r1_5 = M2C_FIELD(var_r5, s32 *, 0x2DC);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 1);
        M2C_FIELD(var_r5, s32 *, 0x2DC) = 0;
    }
    temp_r1_6 = M2C_FIELD(var_r5, s32 *, 0x2E0);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(var_r5, s32 *, 0x2E0) = 0;
    }
    var_r6 = 0;
    var_r4 = var_r5;
    do {
        temp_r1_7 = M2C_FIELD(var_r4, s32 *, 0x2E4);
        if (temp_r1_7 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_7, 0);
            M2C_FIELD(var_r4, s32 *, 0x2E4) = 0;
        }
        var_r6 += 1;
        var_r4 += 4;
    } while (var_r6 < 0x64U);
    var_r4_2 = 0;
    do {
        temp_r1_8 = M2C_FIELD(var_r5, s32 *, 0x474);
        if (temp_r1_8 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_8, 0);
            M2C_FIELD(var_r5, s32 *, 0x474) = 0;
        }
        var_r4_2 += 1;
        var_r5 += 4;
    } while (var_r4_2 < 2U);
    func_020088d4(&data_02178a30, 0, 3);
    if (func_02008db0(&data_02178a30, 0) != 0) {
        func_02008db0(&data_02178a30, 0);
        func_0200b4b0();
    }
    func_02008a98(&data_02178a30);
    func_02008db0(&data_02178a30, 0);
    func_0200b484();
    func_0206277c(&data_021e1a48);
    func_0206255c(&data_021e1a48);
    M2C_FIELD(&data_027e028c, s8 *, 0x1C) = 0;
}
