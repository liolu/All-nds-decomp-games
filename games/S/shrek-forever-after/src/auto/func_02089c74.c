/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02089c74(void *arg0) {
    if (0x1000 & M2C_FIELD(arg0, s32 *, 0x5C)) {
        return 0x1E;
    }
    return 0x5F;
}
