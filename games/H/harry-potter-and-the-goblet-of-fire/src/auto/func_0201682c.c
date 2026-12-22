/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200220c();                    /* extern */
s32 func_02015d28();              /* extern */
s32 func_02015d8c();                                /* extern */
s32 func_020162a0();         /* extern */

s32 func_0201682c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;

    sp4       = arg0;
    temp_r0_2 = func_02015d8c();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_020162a0(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_02015d28(sp4, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0200220c(temp_r0, temp_r0_2);
    return temp_r0;
}
