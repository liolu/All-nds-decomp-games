/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020454c4(s32 *arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 0x10);
    if (temp_r1 == 0) {
        *arg0 = 0;
        return;
    }
    *arg0 = temp_r1 + 0x68;
}
