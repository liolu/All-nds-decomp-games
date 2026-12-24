/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_020a841c();                   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_ov173_02235ca4(void *arg0) {
    void *var_r4_3;
    void **temp_r0_3;
    void **temp_r0_2;
    void **temp_r0;
    u8 var_r4_4;
    u32 var_r6_3;
    u32 var_r6_2;
    u32 var_r6;
    s32 temp_r6;
    s32 temp_r4;
    s32 temp_r1_8;
    s32 temp_r1_7;
    s32 temp_r1_6;
    s32 temp_r1_5;
    s32 temp_r1_4;
    s32 temp_r1_3;
    s32 temp_r1_2;
    s32 temp_r1;

    func_020545f8();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    var_r6 = 0;
    do {
        temp_r1 = M2C_FIELD(((void *) ((s8 *) arg0 + var_r6 * 4)), s32 *, 0xC0);
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 0);
            M2C_FIELD(((void *) ((s8 *) arg0 + var_r6 * 4)), s32 *, 0xC0) = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 3U);
    var_r6_2 = 0;
    do {
        temp_r0 = M2C_FIELD(((void *) ((s8 *) arg0 + var_r6_2 * 4)), void ***, 0xF8);
        if (temp_r0 != NULL) {
            if (temp_r0 != NULL) {
                M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
            }
            M2C_FIELD(((void *) ((s8 *) arg0 + var_r6_2 * 4)), void ***, 0xF8) = NULL;
        }
        var_r6_2 += 1;
    } while (var_r6_2 < 6U);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xCC);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0xE8);
    if (temp_r0_2 != NULL) {
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0xE8) = NULL;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xF0);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
        M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    }
    temp_r0_3 = M2C_FIELD(arg0, void ***, 0xEC);
    if (temp_r0_3 != NULL) {
        if (temp_r0_3 != NULL) {
            M2C_FIELD(*temp_r0_3, M2C_UNK(**)(), 4)(temp_r0_3);
        }
        M2C_FIELD(arg0, void ***, 0xEC) = NULL;
    }
    var_r6_3 = 0;
    var_r4_3 = arg0;
    do {
        temp_r1_4 = M2C_FIELD(var_r4_3, s32 *, 0xD0);
        if (temp_r1_4 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_4, 0);
            M2C_FIELD(var_r4_3, s32 *, 0xD0) = 0;
        }
        var_r6_3 += 1;
        var_r4_3 += 4;
    } while (var_r6_3 < 2U);
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 1);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 1);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    var_r4_4 = 0;
    do {
        temp_r6   = var_r4_4 * 4;
        temp_r1_8 = M2C_FIELD((arg0 + temp_r6), s32 *, 0xA8);
        if (temp_r1_8 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_8, 0);
            M2C_FIELD((arg0 + temp_r6), s32 *, 0xA8) = 0;
        }
        var_r4_4 += 1;
    } while ((u32) var_r4_4 < 2U);
    func_020088d4(&data_02178a30, 1, 3);
    func_020088d4(&data_02178a30, 1, 1);
    func_02008efc(&data_02178a30, 1);
    func_02007728(&data_027e0118, 1);
    func_020a841c(&data_021ec7a8);
}
