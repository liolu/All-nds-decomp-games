/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_0203ff40(void *arg0, s32 *arg1) {
    s32 temp_r1;

    temp_r1                      = *arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = temp_r1;
    M2C_FIELD(arg0, s32 *, 4)    = temp_r1;
}
