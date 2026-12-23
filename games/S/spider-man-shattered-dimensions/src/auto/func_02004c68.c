/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02126904;
extern M2C_UNK data_02126928;

void func_02004c68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02126904;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &data_02126928;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
}
