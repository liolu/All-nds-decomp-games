/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov092_02223bf4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x25) == 0) {
        M2C_FIELD(arg0, u8 *, 0x25)  = 1U;
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x41A;
    }
}
