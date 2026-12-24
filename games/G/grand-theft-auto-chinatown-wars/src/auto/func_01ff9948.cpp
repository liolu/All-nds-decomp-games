/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_0200ed24(...);
s32 func_01ff9948(s32 arg0, s32 arg1) {
    func_0200ed24();
    *(volatile s32 *) 0x04000400 = 0x40291C11;
    *(volatile s32 *) 0x04000400 = M2C_FIELD(arg0, s32 *, 0);
    *(volatile s32 *) 0x04000400 = M2C_FIELD(arg0, s32 *, 4);
    *(volatile s32 *) 0x04000400 = M2C_FIELD(arg0, s32 *, 8);
    *(volatile s32 *) 0x04000400 = 0x030080C0 | (arg1 << 0x10);
    *(volatile s32 *) 0x04000400 = 1;
    return (s32) (0x04000400);
}
}
