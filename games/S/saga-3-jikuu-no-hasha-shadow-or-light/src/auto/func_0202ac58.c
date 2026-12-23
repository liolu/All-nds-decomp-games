/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0202ac58(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x18) + 1;
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
    if (temp_r1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
}
