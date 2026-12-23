/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020344b4(); /* extern */

void func_020344a0(M2C_UNK arg0, u32 *arg1, s32 arg2) {
    u32 temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 < 0x36U) {
        func_020344b4(arg0, temp_r1, 0, 0, arg2);
    }
}
