/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020ce034(s32 *arg0, void *arg1) {
    if (1 & M2C_FIELD(arg1, s32 *, 0x3AC)) {
        *arg0 = 0;
        return;
    }
    *arg0 = 2;
}
