/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK func_02029cb0;

void func_02029cc4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)         = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, s16 *, 0x38)      = 1;
    M2C_FIELD(arg0, s16 *, 0x3A)      = 0;
    M2C_FIELD(arg0, s8 *, 0x42)       = 0;
    M2C_FIELD(arg0, s8 *, 0x2C)       = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &func_02029cb0;
}
