#include "m2c.h"

s32 func_02080554();
void func_02080520();
void func_02080a34(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, ...) {
    s32 sp8[32];
    s32 *sp4;
    s32 sp0;

    sp4 = &arg5;
    func_02080554(&sp4, &sp0, &arg5);
    func_02080520(&sp4, sp8);
}
