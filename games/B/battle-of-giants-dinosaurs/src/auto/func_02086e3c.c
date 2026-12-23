/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02086e3c(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xBC) = (u8) (M2C_FIELD(arg0, u8 *, 0xBC) & ~1);
    M2C_FIELD(arg0, u8 *, 0xBC) = (u8) (M2C_FIELD(arg0, u8 *, 0xBC) & ~2);
}
