/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02053b54(...);
s32 func_02007778(...);
void func_0200c4d0(...);
void func_0200c420(...);
s32 func_0213506c(...);
void func_02005598(...);
s32 func_020078ac(...);
void func_02053820(...);
void func_ov128_02235964(...);
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov128_02237274;
extern M2C_UNK func_ov128_02236468;
extern M2C_UNK func_ov128_02236538;
extern M2C_UNK func_ov128_0223659c;
extern M2C_UNK func_ov128_022365f8;
extern M2C_UNK func_ov128_02236664;
extern M2C_UNK func_ov128_022366b0;
extern M2C_UNK func_ov128_02236788;

void func_ov128_022352b0(s32 arg0) {
    s32 sp30[1];
    s32 sp28[2];
    s32 sp24[1];
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_11;
    s32 temp_r1_12;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r1_7;
    s32 temp_r1_8;
    s32 temp_r1_9;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_11;
    s32 temp_r3_12;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 var_r0;
    s32 var_r0_10;
    s32 var_r0_11;
    s32 var_r0_12;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;

    func_02053b54(arg0);
    temp_r1 = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x1CC);
    if (temp_r1 != 0) {
        var_r0 = (s32) (func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0, 0x100, 1, 0x10, 0, 0));
    } else {
        var_r0 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x6F0) = (s32) (var_r0);
    temp_r1_2                     = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x1B8);
    if (temp_r1_2 != 0) {
        var_r0_2 = (s32) (func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0xE0, 0x19A, 1, 0x10, 0, 0));
    } else {
        var_r0_2 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x6F4) = (s32) (var_r0_2);
    temp_r1_3                     = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x1F4);
    if (temp_r1_3 != 0) {
        var_r0_3 = (s32) (func_02007778(&data_027e0118, temp_r1_3, 0, 0, 0, 0x54, 0x196, 1, 0x10, 0, 0));
    } else {
        var_r0_3 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x6F8)    = (s32) (var_r0_3);
    temp_r3                          = (s32) (M2C_FIELD(arg0, s32 *, 0x6F0));
    M2C_FIELD(temp_r3, u8 *, 0x12)   = (u8) ((u8) ((M2C_FIELD(temp_r3, u8 *, 0x12) & 3) | 0x34));
    temp_r3_2                        = (s32) (M2C_FIELD(arg0, s32 *, 0x6F4));
    M2C_FIELD(temp_r3_2, u8 *, 0x12) = (u8) ((u8) ((M2C_FIELD(temp_r3_2, u8 *, 0x12) & 3) | 0x34));
    temp_r3_3                        = (s32) (M2C_FIELD(arg0, s32 *, 0x6F8));
    M2C_FIELD(temp_r3_3, u8 *, 0x12) = (u8) ((u8) ((3 & M2C_FIELD(temp_r3_3, u8 *, 0x12)) | 0x34));
    func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x6F0), 0);
    func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x6F4), 0);
    func_0200c4d0(M2C_FIELD(arg0, s32 *, 0x6F8), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x6F0), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x6F4), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x6F8), 0);
    temp_r1_4 = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x168);
    if (temp_r1_4 != 0) {
        var_r0_4 = (s32) (func_02007778(&data_027e0118, temp_r1_4, 0, 0, 0, 0x3C, 0x19A, 1, 0x10, 0, 0));
    } else {
        var_r0_4 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x70C) = (s32) (var_r0_4);
    temp_r1_5                     = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x17C);
    if (temp_r1_5 != 0) {
        var_r0_5 = (s32) (func_02007778(&data_027e0118, temp_r1_5, 0, 0, 0, 0x3C, 0x19A, 1, 0x10, 0, 0));
    } else {
        var_r0_5 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x710) = (s32) (var_r0_5);
    temp_r1_6                     = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x190);
    if (temp_r1_6 != 0) {
        var_r0_6 = (s32) (func_02007778(&data_027e0118, temp_r1_6, 0, 0, 0, 0x3C, 0x19A, 1, 0x10, 0, 0));
    } else {
        var_r0_6 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x714) = (s32) (var_r0_6);
    temp_r1_7                     = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x104);
    if (temp_r1_7 != 0) {
        var_r0_7 = (s32) (func_02007778(&data_027e0118, temp_r1_7, 0, 0, 0, 0xAC, 0x19A, 1, 0x10, 0, 0));
    } else {
        var_r0_7 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x718) = (s32) (var_r0_7);
    temp_r1_8                     = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x1A4);
    if (temp_r1_8 != 0) {
        var_r0_8 = (s32) (func_02007778(&data_027e0118, temp_r1_8, 0, 0, 0, 0x20, 0x19A, 1, 0x10, 0, 0));
    } else {
        var_r0_8 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x71C) = (s32) (var_r0_8);
    temp_r1_9                     = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x118);
    if (temp_r1_9 != 0) {
        var_r0_9 = (s32) (func_02007778(&data_027e0118, temp_r1_9, 0, 0, 0, 0x20, 0x19A, 1, 0x10, 0, 0));
    } else {
        var_r0_9 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x720) = (s32) (var_r0_9);
    temp_r1_10                    = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x12C);
    if (temp_r1_10 != 0) {
        var_r0_10 = (s32) (func_02007778(&data_027e0118, temp_r1_10, 0, 0, 0, 0x20, 0x19A, 1, 0x10, 0, 0));
    } else {
        var_r0_10 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x724) = (s32) (var_r0_10);
    temp_r1_11                    = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x140);
    if (temp_r1_11 != 0) {
        var_r0_11 = (s32) (func_02007778(&data_027e0118, temp_r1_11, 0, 0, 0, 4, 0x19A, 1, 0x10, 0, 0));
    } else {
        var_r0_11 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x728) = (s32) (var_r0_11);
    temp_r1_12                    = (s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x98), s32 *, 4) + 0x154);
    if (temp_r1_12 != 0) {
        var_r0_12 = (s32) (func_02007778(&data_027e0118, temp_r1_12, 0, 0, 0, 4, 0x19A, 1, 0x10, 0, 0));
    } else {
        var_r0_12 = (s32) (0);
    }
    M2C_FIELD(arg0, s32 *, 0x72C) = (s32) (var_r0_12);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x70C), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x710), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x714), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x718), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x71C), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x720), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x724), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x728), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x72C), 0);
    temp_r3_4                         = (s32) (M2C_FIELD(arg0, s32 *, 0x70C));
    M2C_FIELD(temp_r3_4, u8 *, 0x12)  = (u8) ((u8) ((M2C_FIELD(temp_r3_4, u8 *, 0x12) & 3) | 4));
    temp_r3_5                         = (s32) (M2C_FIELD(arg0, s32 *, 0x710));
    M2C_FIELD(temp_r3_5, u8 *, 0x12)  = (u8) ((u8) ((M2C_FIELD(temp_r3_5, u8 *, 0x12) & 3) | 4));
    temp_r3_6                         = (s32) (M2C_FIELD(arg0, s32 *, 0x714));
    M2C_FIELD(temp_r3_6, u8 *, 0x12)  = (u8) ((u8) ((M2C_FIELD(temp_r3_6, u8 *, 0x12) & 3) | 4));
    temp_r3_7                         = (s32) (M2C_FIELD(arg0, s32 *, 0x718));
    M2C_FIELD(temp_r3_7, u8 *, 0x12)  = (u8) ((u8) ((M2C_FIELD(temp_r3_7, u8 *, 0x12) & 3) | 4));
    temp_r3_8                         = (s32) (M2C_FIELD(arg0, s32 *, 0x71C));
    M2C_FIELD(temp_r3_8, u8 *, 0x12)  = (u8) ((u8) ((M2C_FIELD(temp_r3_8, u8 *, 0x12) & 3) | 4));
    temp_r3_9                         = (s32) (M2C_FIELD(arg0, s32 *, 0x720));
    M2C_FIELD(temp_r3_9, u8 *, 0x12)  = (u8) ((u8) ((M2C_FIELD(temp_r3_9, u8 *, 0x12) & 3) | 4));
    temp_r3_10                        = (s32) (M2C_FIELD(arg0, s32 *, 0x724));
    M2C_FIELD(temp_r3_10, u8 *, 0x12) = (u8) ((u8) ((M2C_FIELD(temp_r3_10, u8 *, 0x12) & 3) | 4));
    temp_r3_11                        = (s32) (M2C_FIELD(arg0, s32 *, 0x728));
    M2C_FIELD(temp_r3_11, u8 *, 0x12) = (u8) ((u8) ((M2C_FIELD(temp_r3_11, u8 *, 0x12) & 3) | 4));
    temp_r3_12                        = (s32) (M2C_FIELD(arg0, s32 *, 0x72C));
    M2C_FIELD(temp_r3_12, u8 *, 0x12) = (u8) ((u8) ((M2C_FIELD(temp_r3_12, u8 *, 0x12) & 3) | 4));
    func_0213506c(sp24, &data_ov128_02237274, 4, temp_r3_12);
    (*(s32 **) sp28)          = sp30;
    M2C_FIELD(sp28, s32 *, 4) = (s32) (2);
    func_02005598(sp24, sp28);
    M2C_FIELD(arg0, s32 *, 0x6EC) =
        (s32) (func_020078ac(&data_027e0118, sp30, 0, 0x10, 0xB4, 2, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0));
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x6EC), 0);
    func_02053820(arg0 + 0x244, 1, &func_ov128_02236468);
    func_02053820(arg0 + 0x3B4, 1, &func_ov128_0223659c);
    func_02053820(arg0 + 0x46C, 1, &func_ov128_02236664);
    func_02053820(arg0 + 0x18C, 1, &func_ov128_022365f8);
    func_02053820(arg0 + 0x2FC, 1, &func_ov128_02236538);
    func_02053820(arg0 + 0x2FC, 0xA, &func_ov128_02236538);
    func_02053820(arg0 + 0x524, 1, &func_ov128_022366b0);
    func_02053820(arg0 + 0x5DC, 1, &func_ov128_02236788);
    func_ov128_02235964(arg0, 0);
}
}
