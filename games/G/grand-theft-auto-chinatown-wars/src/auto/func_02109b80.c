/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021006d4();                    /* extern */
s32 func_021016ec();                                /* extern */
s32 func_02109644();                                /* extern */
s32 func_021096d8();                   /* extern */
s32 func_0211dddc();              /* extern */

void func_02109b80(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r7;

    temp_r0 = func_021016ec();
    temp_r7 = temp_r0;
    if (arg3 != 0) {
        if (((func_02109644() == 0) || (func_0211dddc(temp_r7, arg1, arg2, arg3) != 0)) &&
            (func_021096d8(temp_r7, arg1, arg2) == 0)) {
            func_021006d4(6, 0xFFFE82A2);
        }
    } else {
        func_0211dddc(temp_r0, arg1, arg2, arg3);
    }
}
