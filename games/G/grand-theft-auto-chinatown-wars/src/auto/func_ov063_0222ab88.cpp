/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
s32 func_020a74d8(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b8824(...);
void func_020a71f4(...);
void func_020b8bfc(...);
void func_020b7bc4(...);
void func_ov063_02229d34(...);
extern M2C_UNK data_021ebfe9;

s32 func_ov063_0222ab88(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8[2];

    func_020bcfa0((s32) sp8, (s32) &data_021ebfe9, arg1, 0,  6,  0);
    func_020b785c(arg0, (s32) sp8);
    func_02016c74((s32) sp8);
    if (func_020a74d8(arg0) == 0) {
        return (s32) (0);
    }
    func_020a6d30(arg0, arg2, 1, 0);
    func_020b40d4(arg0, arg3);
    func_020b8824(arg0, arg4);
    func_020a71f4(arg0, 0);
    func_020b8bfc(arg0, 0x3C);
    func_020b7bc4(arg0, 1);
    M2C_FIELD(arg0, s8 *, 0x14) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x15) = (s8) (0);
    func_ov063_02229d34(arg0);
    return (s32) (1);
}
}
