/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b5f2c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 8)    = 1;
    M2C_FIELD(arg0, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, u8 *, 0xC)  = (u8) (M2C_FIELD(arg0, u8 *, 0xC) + 1);
}
