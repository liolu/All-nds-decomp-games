#include "m2c.h"
s32 func_020e0a50(s32, u16);
void func_020e0a7c(s32, s32, s32);
s32 func_020e3994(s32, s32, s32, s32);
void func_020e0b24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 t = func_020e0a50(arg0, arg3);
    func_020e0a7c(arg0, t, func_020e3994(arg0, arg3 >> 0xC, arg1, arg2));
}
