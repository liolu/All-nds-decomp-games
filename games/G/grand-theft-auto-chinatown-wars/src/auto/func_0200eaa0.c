/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200eaa0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xD1) == 0) {
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
        M2C_FIELD(arg0, u8 *, 0xD1)  = 1U;
    }
}
