/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007d60(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
    return temp_r1;
}
