/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d6f34(void *arg0) {
    if (8 & M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x2D4)) {
        return 1;
    }
    return 0;
}
