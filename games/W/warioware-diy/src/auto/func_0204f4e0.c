/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0204f4e0(s32 arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < 3)) {
        return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x10);
    }
    return 0;
}
