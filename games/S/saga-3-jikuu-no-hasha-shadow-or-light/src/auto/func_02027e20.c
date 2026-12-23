/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0210e554;

void func_02027e20(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210e554;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    M2C_FIELD(arg0, s32 *, 8)      = 1;
}
