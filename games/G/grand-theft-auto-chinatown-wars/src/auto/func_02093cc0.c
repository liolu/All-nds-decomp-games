/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02093288();                                /* extern */
s32 func_0209379c();                     /* extern */

s32 func_02093cc0(void *arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u32 *, 0x84);
    switch (temp_r1) {
        case 0:
        case 3:
            return func_0209379c(arg0, 0);
        case 6:
            if ((func_0209379c(arg0, 0) != 0) || (func_0209379c(arg0, 1) != 0)) {
                return 1;
            }
            return 0;
        case 1:
        case 2:
        case 4:
        case 5:
            return func_02093288();
        default:
            return 0;
    }
}
