/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201d684();                    /* extern */
M2C_UNK func_020cb8f8();                    /* extern */
s32 func_020ea2f0();                                /* extern */

void func_020ea2d0(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (arg2 != 0) {
        temp_r0 = func_020ea2f0();
        if (temp_r0 != 0) {
            func_020cb8f8(temp_r0, 1);
            func_0201d684(temp_r0, arg2);
        }
    }
}
