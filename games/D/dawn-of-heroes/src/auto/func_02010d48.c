/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02010d48(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x44) = 0;
    M2C_FIELD(arg0, u8 *, 0xC)  = (u8) (0x20 | M2C_FIELD(arg0, u8 *, 0xC));
}
