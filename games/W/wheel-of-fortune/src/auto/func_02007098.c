/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020e6b3c;

void func_02007098(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)             = 0;
    M2C_FIELD(arg0, s32 *, 4)             = 0;
    M2C_FIELD(arg0, s32 *, 8)             = 0;
    M2C_FIELD(&data_020e6b3c, void **, 4) = arg0;
}
