/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02034080();                            /* extern */

void func_0203315c(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x128);
    if (temp_r2 != 0) {
        temp_r2_2                     = temp_r2 - 1;
        M2C_FIELD(arg0, s32 *, 0x128) = temp_r2_2;
        if (temp_r2_2 == 0) {
            func_02034080();
        }
    }
}
