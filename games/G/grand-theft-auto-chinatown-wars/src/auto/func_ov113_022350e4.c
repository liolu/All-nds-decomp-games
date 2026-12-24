/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov113_022360c8();
void func_02007ac4();
void func_020088d4();
void func_02055bd0();
void func_02053b1c();
void func_02001498();
extern M2C_UNK data_02178a30;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0154;
extern M2C_UNK data_ov113_02238448;

void *func_ov113_022350e4(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov113_02238448;
    func_ov113_022360c8(arg0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x6FC);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x6FC) = 0;
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x700);
    if (temp_r1_2 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_2, 1);
        M2C_FIELD(arg0, s32 *, 0x700) = 0;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x6EC);
    if (temp_r1_3 != 0) {
        func_02007ac4(&data_027e0118, temp_r1_3, 1);
        M2C_FIELD(arg0, s32 *, 0x6EC) = 0;
    }
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x70C), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x710), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x714), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x718), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x71C), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x720), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x724), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x728), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x72C), 0);
    M2C_FIELD(arg0, s32 *, 0x70C) = 0;
    M2C_FIELD(arg0, s32 *, 0x710) = 0;
    M2C_FIELD(arg0, s32 *, 0x714) = 0;
    M2C_FIELD(arg0, s32 *, 0x718) = 0;
    M2C_FIELD(arg0, s32 *, 0x71C) = 0;
    M2C_FIELD(arg0, s32 *, 0x720) = 0;
    M2C_FIELD(arg0, s32 *, 0x724) = 0;
    M2C_FIELD(arg0, s32 *, 0x728) = 0;
    M2C_FIELD(arg0, s32 *, 0x72C) = 0;
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x6F0), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x6F4), 0);
    func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 0x6F8), 0);
    M2C_FIELD(arg0, s32 *, 0x6F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F8) = 0;
    func_020088d4(&data_02178a30, 1, 2);
    func_02055bd0(arg0 + 0x5DC);
    func_02055bd0(arg0 + 0x524);
    func_02055bd0(arg0 + 0x46C);
    func_02055bd0(arg0 + 0x3B4);
    func_02055bd0(arg0 + 0x2FC);
    func_02055bd0(arg0 + 0x244);
    func_02055bd0(arg0 + 0x18C);
    func_02053b1c(arg0);
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
