/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0207d778(s32 *arg0, void *arg1) {
    if (!(0x80 & M2C_FIELD(arg1, s32 *, 0x5C))) {
        *arg0 = 0x1C;
        return;
    }
    *arg0 = 0x19;
}
