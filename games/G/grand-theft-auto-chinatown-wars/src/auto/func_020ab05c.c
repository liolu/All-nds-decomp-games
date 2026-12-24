/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b2d18();
s32 func_0206a9a4();
void func_0206b6e8();
extern M2C_UNK data_021ebff0;

s32 func_020ab05c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6) {
    func_020b2d18((s32) &data_021ebff0);
    func_0206b6e8(func_0206a9a4(), arg1, arg2, arg3, arg4, (s32) arg5, (s32) arg6);
    return 1;
}
