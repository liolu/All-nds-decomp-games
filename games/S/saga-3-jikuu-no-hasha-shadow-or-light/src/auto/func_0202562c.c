/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201372c();                    /* extern */
s32 func_02025058();                                /* extern */
s32 func_02025078();              /* extern */
s32 func_02025278();         /* extern */

s32 func_0202562c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;

    sp4       = arg0;
    temp_r0_2 = func_02025058();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_02025278(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02025078(sp4, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0201372c(temp_r0, temp_r0_2);
    return temp_r0;
}
