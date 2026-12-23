/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020104ac();                                /* extern */
s32 func_02010500();                           /* extern */

s32 func_02010428(u16 *arg0) {
    s32 temp_r0;
    s32 temp_r4;
    u32 temp_r1;

    if (arg0 == NULL) {
        return 0;
    }
    temp_r4 = func_020104ac();
    temp_r0 = temp_r4 + func_02010500(arg0);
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
