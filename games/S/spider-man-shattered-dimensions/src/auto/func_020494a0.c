/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020494a0(void *arg0, s32 *arg1) {
    s32 temp_r2;

    temp_r2 = *arg1;
    if (M2C_FIELD(arg0, s32 *, 0x58) != temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x58) = temp_r2;
    }
}
