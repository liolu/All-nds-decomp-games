/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020c156c(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 4) - 0x10;
    M2C_FIELD(arg0, s32 *, 0) = temp_r1;
    return temp_r1;
}
