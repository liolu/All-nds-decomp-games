/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0205f824();                             /* extern */

s32 func_02066bbc(void *arg0) {
    u32 temp_r0;

    temp_r0 = func_0205f824(M2C_FIELD(arg0, s32 *, 8));
    switch (temp_r0) {
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
                return 1;
            }
            return 0;
        case 6:
        case 8:
        case 9:
            return 1;
        default:
            return 0;
    }
}
