/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020423f8();                    /* extern */
s32 func_020520a4();                                /* extern */

s32 func_020cddbc(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x134);
    if (temp_r4 != 0) {
        func_020423f8(func_020520a4(), temp_r4);
        M2C_FIELD(arg0, s32 *, 0x134) = 0;
    }
    return 1;
}
