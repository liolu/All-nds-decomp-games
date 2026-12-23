/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020423f8();                    /* extern */
s32 func_020520a4();                                /* extern */

void func_020c55bc(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r5 != 0) {
        func_020423f8(func_020520a4(), temp_r5);
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    }
}
