/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02099b18(s32 *arg0, s32 arg1, void *arg2) {
    s32 temp_r3;
    s32 temp_r4;

    *arg0 = 8;
    if (arg2 == NULL) {
        *arg0 = 8;
        return;
    }
    temp_r3 = M2C_FIELD(arg2, s32 *, 8);
    temp_r4 = temp_r3 & 1;
    if ((temp_r4 != 0) && !(temp_r3 & 2)) {
        *arg0 = 2;
        return;
    }
    if ((2 & temp_r3) && (temp_r4 == 0)) {
        *arg0 = 6;
    }
}
