/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff84f8();   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2998();   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7b38();        /* extern */

s32 func_ov051_02224dd0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r4;

    if (func_020a74d8(arg1) != 0) {
        temp_r4 = arg2 * 0x38;
        func_020a6cf8(spC, arg1);
        func_020a2998(sp18, spC, arg0 + 0x684 + temp_r4);
        func_01ff84f8(sp0, arg0 + 0x69C + temp_r4, sp18);
        func_020a7b38(sp8, sp0);
        return func_020a2290(sp8, 0);
    }
    return 0;
}
