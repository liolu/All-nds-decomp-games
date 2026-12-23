/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0205ff00;

void func_02048ac0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205ff00;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = -1;
    M2C_FIELD(arg0, s8 *, 0x10)    = 1;
}
