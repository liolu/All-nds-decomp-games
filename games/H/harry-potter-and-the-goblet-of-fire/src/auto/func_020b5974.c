/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_020b5974(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1D4) == *M2C_FIELD(arg0, s32 **, 0x1D8)) {
        return 1;
    }
    return 0;
}
