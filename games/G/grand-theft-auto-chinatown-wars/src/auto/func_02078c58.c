/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02078c58(void *arg0) {
    if (!(0x800000 & M2C_FIELD(arg0, s32 *, 8))) {
        return 1;
    }
    return 0;
}
