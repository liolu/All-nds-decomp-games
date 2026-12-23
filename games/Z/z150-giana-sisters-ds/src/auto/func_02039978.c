/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203993c();                 /* extern */

void func_02039978(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2D4);
    if (temp_r2 > 0) {
        temp_r2_2                     = temp_r2 - 1;
        M2C_FIELD(arg0, s32 *, 0x2D4) = temp_r2_2;
        func_0203993c(arg0, M2C_FIELD((arg0 + (temp_r2_2 * 4)), s32 *, 0xD4));
    }
}
