#include "m2c.h"

M2C_UNK func_0202b064();                    /* extern */
M2C_UNK func_0202b0ec();                         /* extern */
s32 func_0202b41c(); /* extern */
s32 func_02036fb0();                    /* extern */
s32 func_02037058();                    /* extern */

s32 func_0202b208(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;

    temp_r9  = func_02036fb0();
    temp_r8  = func_02036fb0(arg0, arg2);
    temp_r7  = func_02036fb0(arg0, arg3);
    temp_r11 = func_02036fb0(arg0, arg4);
    temp_r6  = func_02037058(arg0, arg1);
    temp_r5  = func_02037058(arg0, arg2);
    temp_r4  = func_02037058(arg0, arg3);
    temp_r0  = func_0202b41c(temp_r9, temp_r8, temp_r7, temp_r11, temp_r6, temp_r5, temp_r4, func_02037058(arg0, arg4),
                             (s32) (s16) arg5, (s32) (s16) arg6);
    if (arg8 != -1) {
        func_0202b064(temp_r0, (u16) arg8);
    }
    if (arg7 != -1) {
        func_0202b0ec(temp_r0);
    }
    return temp_r0;
}
