/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a14b8(...);
void func_02002008(...);
void func_020a1694(...);
void func_020bd7d8(...);
s32 func_020a74d8(...);
void func_020a17e8(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
s32 func_020a17c8(...);
extern M2C_UNK data_021ebfe9;

void func_ov037_02225398(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];

    func_020a14b8(sp1C);
    func_02002008(sp10, 5);
    func_020a1694(sp1C, arg1, sp10);
    func_020bd7d8(sp14, &data_021ebfe9, sp1C, 0, 1);
    if (func_020a74d8(sp14) == 0) {
        func_020a17e8(sp1C, 1, 1, 0, 0, 0);
        func_020bcfa0(sp8, &data_021ebfe9, arg3, 0, 1, 0);
        func_020b785c(sp14, sp8);
        func_02016c74(sp8);
        func_020a6d30(sp14, arg1, 1, 0);
        func_020b40d4(sp14, arg2);
    }
    func_02016c74(sp14);
    func_020a17c8(sp1C);
}
}
