/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_02008394();                    /* extern */

void func_02040a2c(void *arg0, s32 arg1) {
    s8 temp_r0;

    temp_r0 = func_02008394(0, 0x7F, arg1);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s8 *, 0xF) = temp_r0;
    }
}
