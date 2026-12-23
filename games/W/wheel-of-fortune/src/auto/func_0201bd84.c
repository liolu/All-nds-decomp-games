/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0201bd84(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) & ~7);
    M2C_FIELD(arg0, u16 *, 0) = (u16) (0xFFFF0007 & M2C_FIELD(arg0, u16 *, 0));
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
