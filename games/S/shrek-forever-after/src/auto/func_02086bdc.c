/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02036300();                        /* extern */

void func_02086bdc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x134) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = func_02036300(0xFA, 0x1F4);
}
