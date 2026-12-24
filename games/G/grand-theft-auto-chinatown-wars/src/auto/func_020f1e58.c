/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f1e58(void *arg0) {
    if (!(4 & M2C_FIELD(arg0, u8 *, 0x59))) {
        return 1;
    }
    return 0;
}
