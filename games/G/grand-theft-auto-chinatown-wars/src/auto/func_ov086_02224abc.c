/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020b400c();              /* extern */
s32 func_ov086_02224784();            /* extern */
M2C_UNK func_ov086_02224b1c();        /* extern */

s32 func_ov086_02224abc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if ((func_020a74d8(arg1) != 0) && (func_020a74d8(arg2) != 0)) {
        func_020abc14(sp8, arg1);
        temp_r5 = func_ov086_02224784(arg0, sp8);
        func_02016c68(sp8);
        func_020b400c(sp0, arg2);
        func_ov086_02224b1c(arg0 + 0x1C + (0x88 * temp_r5), sp0);
        func_020a2660(sp0);
        return 1;
    }
    return 0;
}
