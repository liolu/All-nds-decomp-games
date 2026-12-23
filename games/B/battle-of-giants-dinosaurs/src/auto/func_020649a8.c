/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020649a8(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x2C) = (u8) (M2C_FIELD(arg0, u8 *, 0x2C) | 1);
    return 1;
}
