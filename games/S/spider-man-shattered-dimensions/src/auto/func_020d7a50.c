/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020cb994();                        /* extern */

void func_020d7a50(s32 *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg1, s32 *, 0x4C);
    if (temp_r0 != 0) {
        *arg0 = func_020cb994(temp_r0, arg2);
        return;
    }
    *arg0 = 0;
}
