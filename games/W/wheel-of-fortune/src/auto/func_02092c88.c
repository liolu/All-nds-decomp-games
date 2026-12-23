/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020e3538;

void func_02092c88(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3538;
    M2C_FIELD(arg0, s8 *, 4)       = 0x1F;
    M2C_FIELD(arg0, s8 *, 6)       = 1;
    M2C_FIELD(arg0, s8 *, 5)       = 0;
    M2C_FIELD(arg0, s8 *, 7)       = 4;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
}
