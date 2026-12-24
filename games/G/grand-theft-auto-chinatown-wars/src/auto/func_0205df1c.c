/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205df0c();
s32 func_0205df1c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    func_0205df0c(arg0, 0, arg1);
    M2C_FIELD(arg0, s32 *, 8)   = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, u8 *, 0x10) = (u8) arg4;
    M2C_FIELD(arg0, u8 *, 0x11) = (u8) arg5;
    return arg0;
}
