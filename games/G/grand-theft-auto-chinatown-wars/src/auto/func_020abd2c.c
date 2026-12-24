/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bcdb4();
void func_020abc28();
void func_020a6c10();
s32 func_020a74d8();
void func_020abd84();
void func_020abdb8();
extern M2C_UNK data_021ebfe9;

s32 func_020abd2c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    s32 sp4[2];

    func_020bcdb4((s32) sp4, (s32) &data_021ebfe9, arg1, arg2, arg5);
    func_020abc28(arg0, (s32) sp4);
    func_020a6c10((s32) sp4);
    if (func_020a74d8(arg0) != 0) {
        func_020abd84(arg0, arg3, (s32) arg6);
        func_020abdb8(arg0, arg4);
        return 1;
    }
    return 0;
}
