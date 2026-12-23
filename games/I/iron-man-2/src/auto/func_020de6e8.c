/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02193f3c;
extern M2C_UNK data_02193fac;

void func_020de6e8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02193f3c;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02193fac;
    M2C_FIELD(arg0, s32 *, 0x14)   = -1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0x1E;
}
