/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200d8ac();                                /* extern */
s32 func_0200d900();                           /* extern */

s32 func_0200d828(u16 *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    u32 temp_r1;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r4 = func_0200d8ac();
    temp_r0 = temp_r4 + func_0200d900(arg0);
    temp_r1 = (u32) (*arg0 << 0x1B) >> 0x1D;
    switch (temp_r1) {                              /* irregular */
        case 2:
        case 6:
            return temp_r0 + 4;
        case 1:
            return temp_r0 + 8;
        default:
            return 0;
    }
}
