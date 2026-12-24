/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_ov118_0223baa8(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;

    M2C_FIELD(arg0, s8 *, 0x9E4) = 0;
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x9C0);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x9C0) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x9C4);
    if (temp_r1_2 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x9C4) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x9C8);
    if (temp_r1_3 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x9C8) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x9D0);
    if (temp_r1_4 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_4, 1);
        M2C_FIELD(arg0, s32 *, 0x9D0) = 0;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x9D4);
    if (temp_r1_5 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_5, 1);
        M2C_FIELD(arg0, s32 *, 0x9D4) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x9D8);
    if (temp_r1_6 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_6, 1);
        M2C_FIELD(arg0, s32 *, 0x9D8) = 0;
    }
    temp_r1_7 = M2C_FIELD(arg0, s32 *, 0x9CC);
    if (temp_r1_7 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_7, 1);
        M2C_FIELD(arg0, s32 *, 0x9CC) = 0;
    }
}
