#include "m2c.h"
s32 func_020fdddc(s32, u16);
void func_020fdd7c(s32, s32, s32);
s32 func_020fab88(s32, s32, s32, s32);
void func_020fdcc8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 t = func_020fdddc(arg0, arg3);
    func_020fdd7c(arg0, t, func_020fab88(arg0, arg3 >> 0xC, arg1, arg2));
}
