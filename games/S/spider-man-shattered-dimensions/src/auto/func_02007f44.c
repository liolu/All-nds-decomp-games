/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213e2c4;

void func_02007f44(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)             = 0;
    M2C_FIELD(arg0, s32 *, 4)             = 0;
    M2C_FIELD(arg0, s32 *, 8)             = 0;
    M2C_FIELD(&data_0213e2c4, void **, 4) = arg0;
}
