/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02029924(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0xA8) + 1;
    M2C_FIELD(arg0, s32 *, 0xA8) = temp_r2;
    if (temp_r2 < 0) {
        M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    }
}
