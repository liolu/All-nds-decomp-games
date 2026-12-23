/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a2e4();                         /* extern */

void func_0207c5f4(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (temp_r2 - 1);
    if (temp_r2 <= 0) {
        func_0203a2e4(M2C_FIELD(arg0, s32 *, 0x10));
    }
}
