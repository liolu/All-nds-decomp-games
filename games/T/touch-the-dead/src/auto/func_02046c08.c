/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020811b0();                                /* extern */

void func_02046c08(void *arg0) {
    if (func_020811b0() == 0) {
        M2C_FIELD(arg0, s32 *, 0x12C) = 0;
        M2C_FIELD(arg0, s8 *, 0x129)  = 0;
    }
}
