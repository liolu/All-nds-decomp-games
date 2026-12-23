/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK func_01ffa4a0;

void func_02093174(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_01ffa4a0;
    M2C_FIELD(arg0, s8 *, 0x90)       = 2;
}
