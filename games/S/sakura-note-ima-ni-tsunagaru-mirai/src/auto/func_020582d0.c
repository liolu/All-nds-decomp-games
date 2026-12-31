#include "m2c.h"

s32 func_020580cc();
void func_02058270();
void func_020582d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = func_020580cc(arg0, arg1);
    func_02058270(arg0, temp_r4, func_020580cc(arg0, arg2), arg3);
}
