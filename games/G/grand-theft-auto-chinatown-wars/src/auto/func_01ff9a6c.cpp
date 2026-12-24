/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_01ff9a8c(...);
void func_01ff9a6c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    *(volatile s32 *) 0x04000400 = 0x20;
    *(volatile s32 *) 0x04000400 = arg0;
    func_01ff9a8c(arg1, arg2, arg3, arg4, arg5);
}
}
