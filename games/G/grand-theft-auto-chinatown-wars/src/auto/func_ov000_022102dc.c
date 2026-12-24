/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
s32 func_ov000_021ffb4c();                          /* extern */
s32 func_ov000_02210374(); /* extern */
s32 func_ov000_02210410();                  /* extern */

s32 func_ov000_022102dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14;
    s32 temp_r0;

    temp_r0 = func_ov000_021ffb4c();
    sp14    = temp_r0;
    if (temp_r0 != -1) {
        func_02001ff8(sp18, arg6);
        func_02001ff8(sp24, arg4);
        func_02001ff8(sp30, arg2);
        return func_ov000_02210374(arg0 + (0x178 * sp14), sp30, arg3, sp24, arg5, sp18, arg7, arg8);
    }
    if ((func_ov000_02210410(arg0, arg1) != 0) &&
        (func_ov000_022102dc(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8) != 0)) {
        return 1;
    }
    return 0;
}
