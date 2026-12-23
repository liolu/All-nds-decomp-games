/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02099ae0(s32 *arg0, s32 arg1, void *arg2) {
    s32 temp_r4;
    s32 temp_r5;

    *arg0 = 8;
    if (arg2 == NULL) {
        *arg0 = 8;
        return;
    }
    temp_r4 = M2C_FIELD(arg2, s32 *, 8);
    temp_r5 = temp_r4 & 4;
    if ((temp_r5 != 0) && !(temp_r4 & 8)) {
        *arg0 = 4;
        return;
    }
    if ((8 & temp_r4) && (temp_r5 == 0)) {
        *arg0 = 0;
    }
}
