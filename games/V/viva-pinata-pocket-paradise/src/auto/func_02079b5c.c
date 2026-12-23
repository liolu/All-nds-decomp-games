/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02079b5c(void *arg0) {
    if (0x10000 & M2C_FIELD(arg0, s32 *, 0x3C)) {
        return 1;
    }
    return 0;
}
