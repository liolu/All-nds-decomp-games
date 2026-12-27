#include "m2c.h"
s32 func_020f95d8(s32, u16);
void func_020f9604(s32, s32, s32);
s32 func_020fc4a4(s32, s32, s32, s32);
void func_020f96ac(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 t = func_020f95d8(arg0, arg3);
    func_020f9604(arg0, t, func_020fc4a4(arg0, arg3 >> 0xC, arg1, arg2));
}
