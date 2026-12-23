/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f5598(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xE)  = 1;
    M2C_FIELD(arg0, u16 *, 8)   = (u16) M2C_FIELD(arg0, u16 *, 4);
    M2C_FIELD(arg0, u16 *, 0xA) = (u16) M2C_FIELD(arg0, u16 *, 6);
}
