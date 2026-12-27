#include "m2c.h"
s32 func_020f7e04(s32, u16);
void func_020f7da4(s32, s32, s32);
s32 func_020f4c30(s32, s32, s32, s32);
void func_020f7cf0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 t = func_020f7e04(arg0, arg3);
    func_020f7da4(arg0, t, func_020f4c30(arg0, arg3 >> 0xC, arg1, arg2));
}
