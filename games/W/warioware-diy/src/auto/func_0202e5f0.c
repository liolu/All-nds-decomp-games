/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u8 func_0202e5f0(s32 arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < 4)) {
        return M2C_FIELD(((arg1 * 0x1C) + arg0), u8 *, 0x15);
    }
    return 0U;
}
