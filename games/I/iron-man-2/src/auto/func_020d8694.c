/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d8694(void *arg0) {
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x27C) > 0) {
        return 1;
    }
    return 0;
}
