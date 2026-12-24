/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020f4770(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x5B0) = (u8) (M2C_FIELD(arg0, u8 *, 0x5B0) & ~0x18);
}
