/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02016c80(...);
void func_020a3818(...);
void func_ov043_02224a20(...);
void func_020a17e8(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_020abcc4(...);
s32 func_020a74d8(...);
void func_02016c74(...);
void func_020a297c(...);
void func_020b79f8(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020a72ac(...);
void func_020bcec4(...);
void func_020bcdb4(...);
void func_020acb28(...);
void func_020ad0b8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_020b8824(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020bceb8(...);
s32 func_ov043_02224200(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov043_02227058;
extern M2C_UNK data_ov043_0222707c;
extern M2C_UNK data_ov043_02227088;
extern M2C_UNK data_ov043_02227094;
extern M2C_UNK data_ov043_022270b8;
extern M2C_UNK data_ov043_02227118;

void func_ov043_022247dc(s32 arg0) {
    s32 sp98[3];
    s32 sp8C[3];
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    M2C_UNK *var_r6;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r5;

    func_02016c80(arg0 + 0x48);
    func_020a3818(sp8C, &data_ov043_02227088);
    func_020a3818(sp98, &data_ov043_0222707c);
    func_ov043_02224a20(arg0 + 0x78, sp98, sp8C);
    func_020a17e8(arg0 + 0x78, 1, 1, 0, 0, 0);
    func_020a3818(sp80, &data_ov043_02227058);
    func_020abd84(&data_021ec67c, sp80, 1);
    func_020abdb8(&data_021ec67c, 0x41);
    func_020abcc4(sp4C, &data_021ec67c);
    temp_r4 = (s32) (func_020a74d8(sp4C));
    func_02016c74(sp4C);
    if (temp_r4 != 0) {
        func_020a297c(sp54);
        func_020abcc4(sp44, &data_021ec67c);
        func_020b79f8(sp3C, sp44, 1, 1);
        func_020abc28(sp54, sp3C);
        func_02016c68(sp3C);
        func_02016c74(sp44);
        if (func_020a74d8(sp54) != 0) {
            func_020a72ac(sp54, 0);
        }
        func_020abcc4(sp34, &data_021ec67c);
        func_020bcec4(sp2C, &data_021ebfe9, 2, sp34, 1, 0, 1);
        func_020abc28(arg0 + 0x3C, sp2C);
        func_02016c68(sp2C);
        func_02016c74(sp34);
        func_02016c68(sp54);
    }
    if (func_020a74d8(arg0 + 0x3C) == 0) {
        func_020bcdb4(sp24, &data_021ebfe9, 2, 1, 0);
        func_020abc28(arg0 + 0x3C, sp24);
        func_02016c68(sp24);
        func_020a3818(sp74, &data_ov043_022270b8);
        func_020abd84(arg0 + 0x3C, sp74, 1);
        func_020abdb8(arg0 + 0x3C, 0);
    }
    func_020acb28(arg0 + 0x3C, 1);
    func_020ad0b8(arg0 + 0x3C, 0x3D, 0x3D);
    func_020bcfa0(sp1C, &data_021ebfe9, arg0 + 0x60, 0, 1, 0);
    func_020b785c(arg0 + 0x58, sp1C);
    func_02016c74(sp1C);
    func_020b8824(arg0 + 0x58, 5);
    func_020a3818(sp68, &data_ov043_02227094);
    func_020a6d30(arg0 + 0x58, sp68, 0, 0);
    func_020b40d4(arg0 + 0x58, 0x64);
    var_r6    = (M2C_UNK *) (&data_ov043_02227118);
    var_r5    = (s32) (0);
    temp_r4_2 = (s32) (arg0 + 0x80);
    do {
        func_020bceb8(sp14, &data_021ebfe9, 1, 0);
        func_020abc28(func_ov043_02224200(temp_r4_2, var_r5), sp14);
        func_02016c68(sp14);
        func_020acb28(func_ov043_02224200(temp_r4_2, var_r5), 1);
        if (var_r5 == 0) {
            func_020ad0b8(func_ov043_02224200(temp_r4_2, var_r5), 0, 1);
        }
        func_020a3818(sp5C, var_r6);
        func_020abd84(func_ov043_02224200(temp_r4_2, var_r5), sp5C, 1);
        func_020a6b2c(spC, arg0 + 0x58);
        func_020a7514(func_ov043_02224200(temp_r4_2, var_r5), spC);
        func_020a6bcc(spC);
        var_r5 += 1;
        var_r6 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r6 + 0xC));
    } while (var_r5 < 4);
}
}
