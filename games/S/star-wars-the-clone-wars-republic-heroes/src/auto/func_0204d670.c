/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0204d670(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD((arg0 + (0x14 * arg1) + ((arg2 - 1) * 4)), s32 *, 0x51C) == 3) {
        return 1;
    }
    return 0;
}
