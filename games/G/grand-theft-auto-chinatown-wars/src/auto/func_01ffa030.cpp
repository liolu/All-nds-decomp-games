/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_0200ed24(...);
void func_01ffa030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_0200ed24();
    *(volatile s32 *) 0x04000400 = 0x1B1C11;
    *(volatile s32 *) 0x04000400 = arg0;
    *(volatile s32 *) 0x04000400 = arg1;
    *(volatile s32 *) 0x04000400 = arg2;
    *(volatile s32 *) 0x04000400 = arg3;
    *(volatile s32 *) 0x04000400 = arg4;
    *(volatile s32 *) 0x04000400 = arg5;
}
}
