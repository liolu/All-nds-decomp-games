/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020842a4();                                /* extern */
s32 func_020849d4();                                /* extern */

s32 func_0205dce0(void) {
    s32 temp_r0;

    if (func_020842a4() != 0) {
        return 0xB;
    }
    temp_r0 = func_020849d4();
    if ((temp_r0 == 0) || (temp_r0 == -0x27)) {
        return 9;
    }
    return 0xB;
}
