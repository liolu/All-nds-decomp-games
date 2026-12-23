/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201b024(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xEC)                                         = 0x1F5;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u16 *, 0xF0) * 4)), s32 *, 0x108) = 0;
}
