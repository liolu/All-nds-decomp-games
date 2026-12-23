/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02147a9c;

void func_02057960(void *arg0, s16 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s16 *, 6) = arg1;
    M2C_FIELD(&data_02147a9c, s16 *, 4)                 = arg1;
}
