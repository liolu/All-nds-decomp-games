/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_02000c28;

s32 func_02000c0c(void *arg0) {
    s32 temp_r1;

    temp_r1                          = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10)     = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x78)     = (s32) M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_02000c28;
    return 1;
}
