/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d97fc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0xFF) {
        return 1;
    }
    return 0;
}
