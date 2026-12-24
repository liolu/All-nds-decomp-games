/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02020388(void *arg0) {
    s32 temp_r1;

    temp_r1                   = arg0 - 0x10;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0) = temp_r1;
}
