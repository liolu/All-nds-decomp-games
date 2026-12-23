/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020930dc(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0xF8) <= 0) || (M2C_FIELD(arg0, s32 *, 0xFC) == 3)) {
        return 1;
    }
    return 0;
}
