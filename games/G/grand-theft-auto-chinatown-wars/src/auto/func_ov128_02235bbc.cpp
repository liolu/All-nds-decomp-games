/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02053bdc(...);
void func_ov128_02235964(...);
void func_02007ac4(...);
void func_02005684(...);
s32 func_020078ac(...);
s32 func_0200be2c(...);
void func_0200c408(...);
void func_0200c420(...);
extern M2C_UNK data_027e0118;

void func_ov128_02235bbc(s32 arg0) {
    s32 sp34[20];
    s32 sp2C[2];
    s32 sp24[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r1;
    u8 temp_r1_4;

    func_02053bdc(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x94) != 0) {
        M2C_FIELD(arg0, u8 *, 0x94) = (u8) (0U);
        temp_r0                     = (s32) (M2C_FIELD(arg0, s32 *, 0x90));
        switch (temp_r0) {
            case 0:
                func_ov128_02235964(arg0, 1);
                break;
            case 1:
                func_ov128_02235964(arg0, 2);
                break;
            case 2:
                func_ov128_02235964(arg0, 0);
                break;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x704) != 0) {
        temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x6FC));
        if (temp_r1 != 0) {
            func_02007ac4(&data_027e0118, temp_r1, 1);
            M2C_FIELD(arg0, s32 *, 0x6FC) = (s32) (0);
        }
        temp_r1_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x700));
        if (temp_r1_2 != 0) {
            func_02007ac4(&data_027e0118, temp_r1_2, 1);
            M2C_FIELD(arg0, s32 *, 0x700) = (s32) (0);
        }
        if (M2C_FIELD(arg0, u16 *, 0x69C) != 0) {
            (*(s32 **) sp24)          = sp34;
            M2C_FIELD(sp24, s32 *, 4) = (s32) (0x28);
            func_02005684(sp2C, sp24, arg0 + 0x69C, 0x28);
            M2C_FIELD(arg0, s32 *, 0x6FC) =
                (s32) (func_020078ac(&data_027e0118, sp34, 0, 0x11, 0xB2, 2, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0));
            M2C_FIELD(arg0, s32 *, 0x700) =
                (s32) (func_020078ac(&data_027e0118, sp34, 0, 0x10, 0xB1, 2, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0));
            temp_r0_2                        = (s32) (M2C_FIELD(arg0, s32 *, 0x6FC));
            M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) ((u8) (0x38 | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3)));
            temp_r1_3                        = (s32) (M2C_FIELD(arg0, s32 *, 0x700));
            M2C_FIELD(temp_r1_3, u8 *, 0x12) = (u8) ((u8) (M2C_FIELD(temp_r1_3, u8 *, 0x12) & 3));
        }
        temp_r0_3 = (s32) (M2C_FIELD(arg0, s32 *, 0x6FC));
        if (temp_r0_3 != 0) {
            var_r1 = (s32) (func_0200be2c(temp_r0_3));
        } else {
            var_r1 = (s32) (0);
        }
        func_0200c408(M2C_FIELD(arg0, s32 *, 0x6EC), var_r1 + 0x10, 0xB4);
        M2C_FIELD(arg0, u8 *, 0x704) = (u8) (0U);
    }
    temp_r1_4 = (u8) (M2C_FIELD(arg0, u8 *, 0x738));
    if (temp_r1_4 != 0) {
        M2C_FIELD(arg0, u8 *, 0x738) = (u8) ((u8) (temp_r1_4 - 1));
        if (M2C_FIELD(arg0, u8 *, 0x738) == 0) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x6F0), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x6F4), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x6F8), 0);
        }
    }
}
}
