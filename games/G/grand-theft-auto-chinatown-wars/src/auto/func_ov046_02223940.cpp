/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a2e2c(...);
s32 func_020a74d8(...);
void func_020a7004(...);
s32 func_020a1988(...);
s32 func_020a22d8(...);
void func_020a17e8(...);
void func_02002008(...);
void func_020a6cf8(...);
void func_020a1694(...);
void func_020abcc4(...);
s32 func_020a2b10(...);
void func_02016c74(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020abd84(...);
void func_020ad0d0(...);
void func_ov046_02223a74(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov046_022259f8;
extern M2C_UNK data_ov046_02225a10;
extern M2C_UNK data_ov046_02225a58;

void func_ov046_02223940(s32 arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a2e2c(1, 0);
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a7004(arg0 + 0x54, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    }
    if ((u32) func_020a22d8(func_020a1988(0)) < 0x10U) {
        func_020a17e8(arg0 + 0x4C, 1, 1, 0, 0, 0);
        func_02002008(sp30, 0x64);
        func_020a6cf8(sp58, &data_021ec67c);
        func_020a1694(arg0 + 0x4C, sp58, sp30);
        func_020a17e8(arg0 + 0x4C, 1, 1, 0, 0, 0);
        func_020abcc4(sp28, &data_021ec67c);
        temp_r5 = (s32) (func_020a2b10(sp28));
        func_02016c74(sp28);
        if (temp_r5 != 0) {
            func_020abcc4(sp20, &data_021ec67c);
            func_020a3818(sp4C, &data_ov046_022259f8);
            func_020a6d30(sp20, sp4C, 0, 0);
            func_02016c74(sp20);
        } else {
            func_020a3818(sp40, &data_ov046_02225a58);
            func_020abd84(&data_021ec67c, sp40, 1);
        }
        func_020abcc4(sp18, arg0 + 0x54);
        temp_r5_2 = (s32) (func_020a2b10(sp18));
        func_02016c74(sp18);
        if (temp_r5_2 != 0) {
            func_020ad0d0(arg0 + 0x54, 1, 0, 1);
            return;
        }
        func_020a3818(sp34, &data_ov046_02225a10);
        func_020abd84(arg0 + 0x54, sp34, 1);
        return;
    }
    func_ov046_02223a74(arg0);
}
}
