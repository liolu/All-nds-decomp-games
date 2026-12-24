/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_0200ed24(...);
s32 func_01ff99bc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_0200ed24();
    *(volatile s32 *) 0x04000400 = 0x401B1C11;
    *(volatile s32 *) 0x04000400 = M2C_FIELD(arg0, s32 *, 0);
    *(volatile s32 *) 0x04000400 = M2C_FIELD(arg0, s32 *, 4);
    temp_r0                      = (s32) (M2C_FIELD(arg0, s32 *, 8));
    *(volatile s32 *) 0x04000400 = temp_r0;
    *(volatile s32 *) 0x04000400 = arg1;
    *(volatile s32 *) 0x04000400 = arg1;
    *(volatile s32 *) 0x04000400 = arg1;
    *(volatile s32 *) 0x04000400 = arg2;
    return (s32) (temp_r0);
}
}
