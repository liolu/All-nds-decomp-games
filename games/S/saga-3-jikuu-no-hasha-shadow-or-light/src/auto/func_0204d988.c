/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02114d24;

void func_0204d988(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114d24;
    M2C_FIELD(arg0, s16 *, 4)      = (s16) M2C_FIELD(arg1, s16 *, 4);
    M2C_FIELD(arg0, s16 *, 6)      = (s16) M2C_FIELD(arg1, s16 *, 6);
}
