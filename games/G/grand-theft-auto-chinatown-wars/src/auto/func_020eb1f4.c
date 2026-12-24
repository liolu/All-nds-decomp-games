/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f527c();
s32 func_020f4cf4();
void func_020eb1f4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    if (func_020f527c(arg0 + 0x380, arg1) != 0) {
        func_020f4cf4(arg0, arg1, 1, arg2, arg3, 0, (s32) arg4);
    }
    M2C_FIELD(arg0, s32 *, 0x3D4) = (s32) (M2C_FIELD(arg0, s32 *, 0x3D4) & ~0x80);
    M2C_FIELD(arg0, s32 *, 0x3D4) = (s32) (0xFFFFFEFF & M2C_FIELD(arg0, s32 *, 0x3D4));
}
