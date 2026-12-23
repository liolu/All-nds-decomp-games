/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cab28(s32 *arg0, void *arg1) {
    if (0x10 & M2C_FIELD(arg1, s32 *, 0x88)) {
        *arg0 = 0x2A;
        return;
    }
    *arg0 = 0;
}
