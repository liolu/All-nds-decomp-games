/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020851e0(s32 *arg0, void *arg1) {
    if (0x80000 & M2C_FIELD(arg1, s32 *, 0x5C)) {
        *arg0 = 0x26;
        return;
    }
    *arg0 = 0;
}
