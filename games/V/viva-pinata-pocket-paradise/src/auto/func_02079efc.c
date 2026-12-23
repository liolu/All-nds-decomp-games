/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02079efc(void *arg0) {
    if (0x2000C0 & M2C_FIELD(arg0, s32 *, 0x3C)) {
        return 1;
    }
    return 0;
}
