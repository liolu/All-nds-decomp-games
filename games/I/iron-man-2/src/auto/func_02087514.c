/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02087514(s32 *arg0, void *arg1) {
    if (!(0x200000 & M2C_FIELD(M2C_FIELD(arg1, void **, 0x50), s32 *, 0xA8))) {
        *arg0 = 0;
        return;
    }
    if (1 & M2C_FIELD(arg1, s32 *, 0x60)) {
        *arg0 = 0xB;
        return;
    }
    *arg0 = 0;
}
