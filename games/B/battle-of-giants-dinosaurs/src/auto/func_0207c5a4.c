/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0207c5a4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 7)      = 0;
    M2C_FIELD(arg0, s8 *, 6)      = 0x7F;
    M2C_FIELD(arg0, s8 *, 4)      = 0x10;
    M2C_FIELD(arg0, s8 *, 3)      = 0;
    M2C_FIELD(arg0, u8 *, 0)      = (u8) (M2C_FIELD(arg0, u8 *, 0) & ~0xC0);
    M2C_FIELD(arg0, s8 *, 1)      = 0;
    *M2C_FIELD(arg0, s16 **, 0xC) = 0;
}
