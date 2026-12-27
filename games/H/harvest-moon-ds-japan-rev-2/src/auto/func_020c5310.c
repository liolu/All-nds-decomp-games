/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c5310(void *arg0, u32 arg1) {
    if (arg1 < (u32) (M2C_FIELD(arg0, s32 *, 0xC) - 1)) {
        return 1;
    }
    return 0;
}
