/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02001880();                            /* extern */
M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_0200892c();         /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                      /* extern */
M2C_UNK func_02058d00();                     /* extern */
M2C_UNK func_020a842c();                   /* extern */
M2C_UNK func_ov164_02234d0c();                   /* extern */
M2C_UNK func_ov164_02236050();                /* extern */
M2C_UNK func_ov164_02236210();                      /* extern */
extern M2C_UNK data_021721ac;
extern M2C_UNK data_02178a30;
extern void *data_021e2360;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_ov164_0223571c(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    void *var_r5;
    void *var_r5_2;
    void *var_r5_3;

    sp0 = arg0;
    func_ov164_02236210();
    func_020a842c(&data_021ec7a8);
    func_020545f8(arg0);
    M2C_FIELD(&data_021721ac, s8 *, 7) = 1;
    func_02058d00(&data_021e2360);
    M2C_FIELD(data_021e2360, M2C_UNK (**)(void **, s32, s32), 0x24)(&data_021e2360, 1, 1);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 1, 2);
    func_0200892c(&data_02178a30, 1, 3);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    func_02007728(&data_027e0118, 1);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(sp0, s32 *, 0x90) = 0;
    }
    temp_r1 = M2C_FIELD(sp0, s32 *, 0xB0);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(sp0, s32 *, 0xB0) = 0;
    }
    var_r4 = 0;
    var_r5 = sp0;
    do {
        temp_r1_2 = M2C_FIELD(var_r5, s32 *, 0xB4);
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 0);
            M2C_FIELD(var_r5, s32 *, 0xB4) = 0;
        }
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 6);
    var_r4_2 = 0;
    var_r5_2 = sp0;
    do {
        temp_r1_3 = M2C_FIELD(var_r5_2, s32 *, 0xCC);
        if (temp_r1_3 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_3, 0);
            M2C_FIELD(var_r5_2, s32 *, 0xCC) = 0;
        }
        temp_r1_4 = M2C_FIELD(var_r5_2, s32 *, 0xD4);
        if (temp_r1_4 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_4, 0);
            M2C_FIELD(var_r5_2, s32 *, 0xD4) = 0;
        }
        var_r4_2 += 1;
        var_r5_2 += 4;
    } while (var_r4_2 < 2);
    var_r4_3 = 0;
    var_r5_3 = sp0;
    do {
        if (M2C_FIELD(var_r5_3, s32 *, 0xDC) != 0) {
            func_02001880();
            M2C_FIELD(var_r5_3, s32 *, 0xDC) = 0;
        }
        var_r4_3 += 1;
        var_r5_3 += 4;
    } while (var_r4_3 < 5);
    temp_r4_2 = M2C_FIELD(sp0, s32 *, 0xFC);
    if (temp_r4_2 != 0) {
        if (temp_r4_2 != 0) {
            func_ov164_02234d0c(temp_r4_2);
            func_02001870(temp_r4_2);
        }
        M2C_FIELD(sp0, s32 *, 0xFC) = 0;
    }
    func_ov164_02236050(sp0);
}
