/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020e48c4(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    return 0;
}
