/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02057fac(void *arg0, u16 arg1) {
    M2C_FIELD(arg0, u16 *, 0x3A) = (u16) M2C_FIELD(arg0, u16 *, 0x3C);
    M2C_FIELD(arg0, u16 *, 0x3C) = arg1;
}
