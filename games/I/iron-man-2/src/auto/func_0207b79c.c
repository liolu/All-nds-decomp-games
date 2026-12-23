/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_020dc664();                            /* extern */

void func_0207b79c(s32 *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = *func_020dc664(arg1);
    if ((temp_r1 == 0x3D) || (temp_r1 == 0x12F) || (temp_r1 == 0x139)) {
        *arg0 = 0x11;
        return;
    }
    *arg0 = 0x33;
}
