/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020541f0(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) (M2C_FIELD(arg0, u8 *, 0xF) & ~0xF);
}
