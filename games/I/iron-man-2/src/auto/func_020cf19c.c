/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cf19c(s32 *arg0, void *arg1) {
    if (!(0x20 & M2C_FIELD(arg1, s32 *, 0x60))) {
        *arg0 = 0;
        return;
    }
    if (0x40 & M2C_FIELD(arg1, s32 *, 0xD0)) {
        *arg0 = 0x28;
        return;
    }
    *arg0 = 0;
}
