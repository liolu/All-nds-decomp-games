/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020833cc(void *arg0, s32 *arg1) {
    if (!(1 & M2C_FIELD(arg0, u16 *, 0xE))) {
        *arg1 += M2C_FIELD(arg0, s32 *, 4) - 0x10;
    }
}
