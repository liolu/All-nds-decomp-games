/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020622ec();                    /* extern */
s32 func_02063318();                                /* extern */
s32 func_0206b254();                                /* extern */
s32 func_0206b2e8();                   /* extern */
s32 func_020789d0();              /* extern */

void func_0206b834(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r7;

    temp_r0 = func_02063318();
    temp_r7 = temp_r0;
    if (arg3 != 0) {
        if (((func_0206b254() == 0) || (func_020789d0(temp_r7, arg1, arg2, arg3) != 0)) &&
            (func_0206b2e8(temp_r7, arg1, arg2) == 0)) {
            func_020622ec(6, 0xFFFE82A2);
        }
    } else {
        func_020789d0(temp_r0, arg1, arg2, arg3);
    }
}
