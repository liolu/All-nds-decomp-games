/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208967c();
s32 func_0208970c();
void func_020898a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp4;
    sp4 = arg3;
    if (func_0208967c(arg0, arg1, arg2, arg3, (s32) arg4) != 0) {
        func_0208970c(arg0, arg1, arg2, sp4, (s32) ((unsigned long long) arg4));
    }
}
