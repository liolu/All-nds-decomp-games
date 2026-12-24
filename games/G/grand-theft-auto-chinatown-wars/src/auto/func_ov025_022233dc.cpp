/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020abcc4(...);
s32 func_020a74d8(...);
void func_02016c74(...);
void func_020b785c(...);
void func_020a3818(...);
void func_020abd84(...);
void func_020a14b8(...);
void func_02001970(...);
void func_020a1694(...);
void func_020bd7d8(...);
void func_020bcfa0(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7848(...);
s32 func_020abe58(...);
s32 func_020a17c8(...);
void func_020a7004(...);
void func_020b8c48(...);
void func_020b8bfc(...);
void func_020b7bc4(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov025_02224e78;
extern M2C_UNK data_ov025_02224ec8;

void func_ov025_022233dc(s8 *arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r5;

    func_020abcc4(sp3C, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp3C));
    func_02016c74(sp3C);
    if (temp_r5 != 0) {
        func_020abcc4(sp34, &data_021ec67c);
        func_020b785c(arg0 + 0x1C, sp34);
        func_02016c74(sp34);
    } else {
        func_020a3818(sp6C, (s32) ((M2C_UNK *) ((s8 *) &data_ov025_02224ec8 + (0xC * M2C_FIELD(arg0, s32 *, 0xCC)))));
        func_020abd84(&data_021ec67c, sp6C, 1);
        func_020a14b8(sp4C);
        func_020a3818(sp60, (s32) ((M2C_UNK *) ((s8 *) &data_ov025_02224ec8 + (0xC * M2C_FIELD(arg0, s32 *, 0xCC)))));
        func_02001970(sp30, 0x2000);
        func_020a1694(sp4C, sp60, sp30);
        func_020bd7d8(sp44, &data_021ebfe9, sp4C, 0, 0);
        if (func_020a74d8(sp44) != 0) {
            func_020abcc4(sp28, &data_021ec67c);
            func_020b785c(arg0 + 0x1C, sp28);
            func_02016c74(sp28);
        } else {
            func_020bcfa0(sp20, &data_021ebfe9, arg0 + 0xD8, 0, 1, 0);
            func_020b785c(arg0 + 0x1C, sp20);
            func_02016c74(sp20);
            func_020a3818(sp54, (s32) ((M2C_UNK *) ((s8 *) &data_ov025_02224ec8 + (0xC * M2C_FIELD(arg0, s32 *, 0xCC)))));
            func_020a6d30(arg0 + 0x1C, sp54, 0, 0);
            func_020b40d4(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov025_02224e78 + (M2C_FIELD(arg0, s32 *, 0xCC) * 4))));
        }
        func_020b7848(sp18, arg0 + 0x1C);
        func_020abe58(&data_021ec67c, sp18, 0, 0);
        func_02016c74(sp18);
        func_02016c74(sp44);
        func_020a17c8(sp4C);
    }
    func_020a7004(arg0 + 0x1C, 0, 0, 1, 0, 0, 1, 0, 0, 0);
    func_020b8c48(arg0 + 0x1C, 0);
    func_020b8bfc(arg0 + 0x1C, 0x4B);
    func_020b7bc4(arg0 + 0x1C, 1);
}
}
