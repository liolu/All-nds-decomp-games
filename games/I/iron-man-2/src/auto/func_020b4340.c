/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b4340(void *arg0) {
    if (0x80 & M2C_FIELD(arg0, s32 *, 0x90)) {
        return 1;
    }
    return 0;
}
