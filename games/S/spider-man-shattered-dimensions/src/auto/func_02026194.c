/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

u32 *func_0202611c();                         /* extern */

void func_02026194(s32 *arg0, void *arg1) {
    u32 temp_r0;

    if (M2C_FIELD(arg1, s32 *, 4) == 0) {
        *arg0 = 0;
        return;
    }
    temp_r0 = *func_0202611c(arg1);
    switch (temp_r0) {
        case 0:
            *arg0 = 0;
            return;
        case 1:
            *arg0 = 1;
            return;
        case 3:
            *arg0 = 2;
            return;
        case 4:
            *arg0 = 3;
            return;
        case 6:
            *arg0 = 4;
            return;
        default:
            *arg0 = 5;
            return;
    }
}
