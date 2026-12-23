/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020587e0(s32 *arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x10), s32 *, 0x2C);
    if (temp_r1 == 0) {
        *arg0 = 0;
        return;
    }
    *arg0 = temp_r1;
}
