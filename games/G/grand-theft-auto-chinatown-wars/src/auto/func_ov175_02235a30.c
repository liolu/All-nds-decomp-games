/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001870();                         /* extern */
M2C_UNK func_02004948();                         /* extern */
M2C_UNK func_02007728();              /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_020088d4();         /* extern */
M2C_UNK func_02008e94();              /* extern */
M2C_UNK func_02008efc();              /* extern */
M2C_UNK func_0200bda4();                         /* extern */
M2C_UNK func_020545f8();                      /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_ov175_02234fc4();                   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_027e0118;

void func_ov175_02235a30(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r5;
    s32 temp_r5_2;
    void **temp_r0;

    func_020a841c(&data_021ec7a8);
    func_020545f8(arg0);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x90);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0200bda4(temp_r5);
            func_02004948(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xC4);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_ov175_02234fc4(temp_r5_2);
            func_02001870(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0xCC);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xD0);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 0);
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0xA8);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK (**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0xA8) = NULL;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 0);
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    func_020a841c(&data_021ec7a8);
    func_020088d4(&data_02178a30, 1, 2);
    func_020088d4(&data_02178a30, 1, 3);
    func_020088d4(&data_02178a30, 1, 1);
    func_02008efc(&data_02178a30, 1);
    func_02008e94(&data_02178a30, 1);
    func_02007728(&data_027e0118, 1);
}
