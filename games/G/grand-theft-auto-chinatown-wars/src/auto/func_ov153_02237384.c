/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_02057bec();                      /* extern */
extern M2C_UNK data_027e0118;

void func_ov153_02237384(void *arg0) {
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

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x350);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x350) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x354);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 0x354) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x358);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x358) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x35C);
    if (temp_r1_4 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_4, 0);
        M2C_FIELD(arg0, s32 *, 0x35C) = 0;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x360);
    if (temp_r1_5 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_5, 1);
        M2C_FIELD(arg0, s32 *, 0x360) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x364);
    if (temp_r1_6 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_6, 0);
        M2C_FIELD(arg0, s32 *, 0x364) = 0;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x368);
    if (temp_r1_7 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_7, 1);
        M2C_FIELD(arg0, s32 *, 0x368) = 0;
    }
    temp_r1_8 = M2C_FIELD(arg0, s32 *, 0x36C);
    if (temp_r1_8 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_8, 1);
        M2C_FIELD(arg0, s32 *, 0x36C) = 0;
    }
    temp_r1_9 = M2C_FIELD(arg0, s32 *, 0x370);
    if (temp_r1_9 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_9, 1);
        M2C_FIELD(arg0, s32 *, 0x370) = 0;
    }
    temp_r1_10 = M2C_FIELD(arg0, s32 *, 0x374);
    if (temp_r1_10 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_10, 1);
        M2C_FIELD(arg0, s32 *, 0x374) = 0;
    }
    func_02057bec(arg0 + 0x37C);
}
