/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02086bc4(s32 *arg0, void *arg1) {
    if (0x1000 & M2C_FIELD(arg1, s32 *, 0x5C)) {
        *arg0 = 0x2D;
        return;
    }
    *arg0 = 0xE;
}
