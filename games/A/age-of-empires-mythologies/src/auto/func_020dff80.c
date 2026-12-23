/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02103c24();                                /* extern */
s32 func_02104354();                                /* extern */

s32 func_020dff80(void) {
    s32 temp_r0;

    if (func_02103c24() != 0) {
        return 0xB;
    }
    temp_r0 = func_02104354();
    if ((temp_r0 == 0) || (temp_r0 == -0x27)) {
        return 9;
    }
    return 0xB;
}
