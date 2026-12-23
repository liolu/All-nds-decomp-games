/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020541e0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 9)   = 0;
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) (M2C_FIELD(arg0, u8 *, 0xF) & ~0xF);
}
