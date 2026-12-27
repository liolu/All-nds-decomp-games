#include "m2c.h"
s32 func_020f970c(s32, u16);
void func_020f96ac(s32, s32, s32);
s32 func_020f6538(s32, s32, s32, s32);
void func_020f95f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 t = func_020f970c(arg0, arg3);
    func_020f96ac(arg0, t, func_020f6538(arg0, arg3 >> 0xC, arg1, arg2));
}
