#include "m2c.h"

s32 func_ov000_021c2cc4();
void func_02057ab4();
void func_02067340();
s32 func_ov000_021ccb68(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;

    temp_r4 = func_ov000_021c2cc4(arg0, arg1, arg2, arg3, arg4);
    func_02057ab4(arg0, 0);
    func_02067340(arg0, 0xF);
    return temp_r4;
}
