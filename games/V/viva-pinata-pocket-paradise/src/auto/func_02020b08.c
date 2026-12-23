/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02020b08(void *arg0) {
    if (2 & M2C_FIELD(arg0, s32 *, 0x2B4)) {
        return 1;
    }
    return 0;
}
