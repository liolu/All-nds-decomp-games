/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020aae9c(void *arg0, s8 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s8 *, 0x25D)  = arg1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x114) = 0xF;
}
