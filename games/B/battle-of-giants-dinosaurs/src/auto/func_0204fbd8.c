/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203f6c8();                    /* extern */
s32 func_0204f640();                                /* extern */
s32 func_0204f660();              /* extern */
s32 func_0204f7e4();         /* extern */

s32 func_0204fbd8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;

    sp4       = arg0;
    temp_r0_2 = func_0204f640();
    if (temp_r0_2 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        return 0;
    }
    temp_r0 = func_0204f7e4(arg4, temp_r0_2 + 0x20, arg1, arg2, arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (temp_r0_2 != func_0204f660(sp4, temp_r0, temp_r0_2, 0)) {
        return 0;
    }
    func_0203f6c8(temp_r0, temp_r0_2);
    return temp_r0;
}
