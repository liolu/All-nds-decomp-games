/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020612e0;
extern M2C_UNK data_0206d12c;

void func_0205210c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8)         = -1;
    M2C_FIELD(arg0, s32 *, 4)         = -1;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020612e0;
    M2C_FIELD(arg0, s32 *, 0xC)       = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &data_0206d12c;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_0206d12c;
    M2C_FIELD(arg0, s32 *, 0x10)      = 0;
    M2C_FIELD(arg0, void **, 0x20)    = arg0;
    M2C_FIELD(arg0, void **, 0x1C)    = arg0;
}
