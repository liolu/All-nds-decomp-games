/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205e488();
void func_02007ac4();
void func_020088d4();
void func_02001870();
extern M2C_UNK data_0215e20c;
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;

void *func_0205e15c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e20c;
    func_0205e488((s32) arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1_2 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_2, 0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r1_3 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_3, 0);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1_4 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_4, 0);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    temp_r1_5 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r1_5 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_5, 0);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    temp_r1_6 = M2C_FIELD(arg0, s32 *, 0x67C);
    if (temp_r1_6 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1_6, 0);
        M2C_FIELD(arg0, s32 *, 0x67C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x679) != 0) {
        func_020088d4((s32) &data_02178a30, 0, 2);
    }
    func_02001870((s32) arg0);
    return arg0;
}
