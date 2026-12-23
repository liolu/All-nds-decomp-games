/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0210c6b0;

void func_02022ff4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210c6b0;
    M2C_FIELD(arg0, s8 *, 4)       = 0x1F;
    M2C_FIELD(arg0, s8 *, 5)       = 0;
    M2C_FIELD(arg0, s8 *, 6)       = 1;
    M2C_FIELD(arg0, s8 *, 7)       = 4;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
}
