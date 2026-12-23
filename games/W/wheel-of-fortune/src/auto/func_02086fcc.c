/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a99b0();                        /* extern */

void func_02086fcc(s32 *arg0, void *arg1) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u16 *, 0xA);
    if (temp_r2 == 0) {
        *arg0 = 0;
        return;
    }
    *arg0 = func_020a99b0(M2C_FIELD(arg1, u16 *, 0xE) << 0xC, temp_r2 << 0xC);
}
