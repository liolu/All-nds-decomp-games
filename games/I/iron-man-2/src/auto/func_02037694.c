/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020372d4();                                /* extern */
s32 func_020372f4();              /* extern */
s32 func_020386d0();         /* extern */
M2C_UNK func_0216a1ec();                    /* extern */

s32 func_02037694(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;

    sp4       = arg0;
    temp_r0_2 = func_020372d4();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 3) {
        return 0;
    }
    temp_r0 = func_020386d0(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_020372f4(sp4, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0216a1ec(temp_r0, temp_r0_2);
    return temp_r0;
}
