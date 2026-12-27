#include "m2c.h"
s32 func_020ee650(s32, u16);
void func_020ee67c(s32, s32, s32);
s32 func_020f151c(s32, s32, s32, s32);
void func_020ee724(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 t = func_020ee650(arg0, arg3);
    func_020ee67c(arg0, t, func_020f151c(arg0, arg3 >> 0xC, arg1, arg2));
}
