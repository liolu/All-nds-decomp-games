/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200877c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) >= (s32) (M2C_FIELD(arg0, s32 *, 0x5C) + M2C_FIELD(arg0, s32 *, 0x60))) {
        return 1;
    }
    return 0;
}
