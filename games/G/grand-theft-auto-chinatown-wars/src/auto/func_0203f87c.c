/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ffd61c();
s32 func_0203d988();
s32 func_0203f8e4();
extern M2C_UNK data_027e0718;

s32 func_0203f87c(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4, u8 *arg5, s32 arg6) {
    s32 sp24[5];
    s32 sp20[1];
    s32 sp1C;
    s32 *sp18;
    s32 sp14;
    s32 sp10;
    s32 temp_r0;
    s32 var_r4;

    sp10   = arg0;
    sp14   = arg1;
    sp18   = arg2;
    sp1C   = arg3;
    var_r4 = 0;
    func_01ffd61c((s32) sp24, (s32) &data_027e0718, sp10);
loop_1:
    temp_r0 = func_0203d988((s32) sp24);
    if (temp_r0 != 0) {
        (*(s32 *) sp20) = *sp18;
        if ((func_0203f8e4(temp_r0, sp10, sp14, (s32) sp20, /* extra? */ sp1C, /* extra? */ arg4, /* extra? */ arg5,
                           /* extra? */ arg6) |
             var_r4) != 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        if ((var_r4 != 0) && (*arg5 != 0)) {
            return 1;
        }
        goto loop_1;
    }
    return var_r4;
}
