/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_02021a4c(...);
void func_020c3774(...);
void func_020c37bc(...);
extern s32 data_027e06f8;

void func_020c33d4(s32 arg0, s8 *arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6) {
    s32 spC;
    s32 temp_r2;
    s32 var_r4;

    spC    = (s32) (arg2);
    var_r4 = (s32) (arg4);
    if (arg5 != 0) {
        var_r4 = (s32) ((s32) (s16) (var_r4 + func_02021a4c(data_027e06f8)));
    }
    temp_r2 = (s32) (*M2C_FIELD(arg1, s32 **, 0x19C));
    if (temp_r2 != 0) {
        func_020c3774(arg0, (s32) arg1, temp_r2, spC, arg3, var_r4, (s32) arg6);
    } else {
        func_020c37bc(arg0, (s32) arg1, spC, arg3, var_r4, (s32) arg6);
    }
    M2C_FIELD(arg0, s8 *, 6) = (s8) (0);
}
}
