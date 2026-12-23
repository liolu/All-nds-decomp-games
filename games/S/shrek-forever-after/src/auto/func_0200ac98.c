/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0210ab80;

void func_0200ac98(void *arg0, s32 arg1) {
    void *temp_r2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210ab80;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    temp_r2                        = arg0 + 8;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(temp_r2, s32 *, 4)   = 0;
    M2C_FIELD(temp_r2, s32 *, 8)   = 0;
}
