/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126880();                                /* extern */
s32 func_02126fb0();                                /* extern */

s32 func_0210d8c0(void) {
    s32 temp_r0;

    if (func_02126880() != 0) {
        return 0;
    }
    temp_r0 = func_02126fb0();
    if ((temp_r0 == 0) || (temp_r0 == -0x27)) {
        return 1;
    }
    return 0;
}
