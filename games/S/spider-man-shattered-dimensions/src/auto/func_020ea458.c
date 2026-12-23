/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cb8f8();                    /* extern */
s32 func_020dfad4();                                /* extern */

void func_020ea458(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_020dfad4();
    if (temp_r0 != 0) {
        func_020cb8f8(temp_r0, arg2);
    }
}
