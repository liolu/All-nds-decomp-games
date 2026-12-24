/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_0200534c();                            /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_0205dcb4();                   /* extern */
M2C_UNK func_0206255c();                   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e1ae8;
extern M2C_UNK data_027e0118;

void func_ov154_022357c0(void *arg0) {
    void **temp_r0;
    u32 var_r6;
    s32 temp_r4_2;
    s32 temp_r4;
    s32 temp_r1_7;
    s32 temp_r1_6;
    s32 temp_r1_5;
    s32 temp_r1_4;
    s32 temp_r1_3;
    s32 temp_r1_2;
    s32 temp_r1;

    func_020545f8();
    func_0200534c();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0200bda4(temp_r4);
            func_02004948(temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x4AC);
    if (temp_r4_2 != 0) {
        if (temp_r4_2 != 0) {
            func_0200bda4(temp_r4_2);
            func_02004948(temp_r4_2);
        }
        M2C_FIELD(arg0, s32 *, 0x4AC) = 0;
    }
    var_r6 = 0;
    do {
        temp_r0 = M2C_FIELD(((void *) ((s8 *) arg0 + var_r6 * 4)), void ***, 0x46C);
        if (temp_r0 != NULL) {
            if (temp_r0 != NULL) {
                M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
            }
            M2C_FIELD(((void *) ((s8 *) arg0 + var_r6 * 4)), void ***, 0x46C) = NULL;
        }
        var_r6 += 1;
    } while (var_r6 < 8U);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x48C);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x48C) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x490);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0x490) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x494);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
        M2C_FIELD(arg0, s32 *, 0x494) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x498);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 1);
        M2C_FIELD(arg0, s32 *, 0x498) = 0;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x49C);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0x49C) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x4A0);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 1);
        M2C_FIELD(arg0, s32 *, 0x4A0) = 0;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x4A8);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
        M2C_FIELD(arg0, s32 *, 0x4A8) = 0;
    }
    func_02007728(&data_027e0118, 1);
    func_02007728(&data_027e0118, 0);
    func_020088d4(&data_02178a30, 1, 1);
    func_020088d4(&data_02178a30, 0, 2);
    func_02008efc(&data_02178a30, 1);
    func_02008efc(&data_02178a30, 0);
    func_0206255c(&data_021e1a48);
    func_0205dcb4(&data_021e1ae8);
}
