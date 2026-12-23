/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02054fec(void *arg0) {
    if (!(0xC0 & M2C_FIELD(arg0, s32 *, 0x1E0))) {
        return 1;
    }
    return 0;
}
