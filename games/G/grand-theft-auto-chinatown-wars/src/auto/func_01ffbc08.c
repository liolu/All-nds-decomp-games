/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ffd61c();
s32 func_0203d988();
void func_0203f800();
extern M2C_UNK data_027e0718;

void func_01ffbc08(s32 arg0, s32 *arg1, s32 arg2, s32 *arg3, s32 arg4) {
    s32 sp10[5];
    s32 spC[1];
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;

    *arg3   = 0;
    temp_r4 = *arg1;
    sp8     = arg2;
    func_01ffd61c((s32) sp10, (s32) &data_027e0718, arg0);
loop_1:
    temp_r0 = func_0203d988((s32) sp10);
    if (temp_r0 != 0) {
        (*(s32 *) spC) = temp_r4;
        func_0203f800(temp_r0, arg0, (s32) spC, sp8, /* extra? */ arg3, /* extra? */ arg4);
        goto loop_1;
    }
}
