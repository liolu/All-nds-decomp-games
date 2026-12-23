/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02115800;

void func_0205873c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115800;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s8 *, 0x1E)    = 0x1F;
    M2C_FIELD(arg0, s16 *, 0x1C)   = 0x7FFF;
    M2C_FIELD(arg0, s8 *, 0x1F)    = 0x3F;
    M2C_FIELD(arg0, s16 *, 0x20)   = 0x7FFF;
}
