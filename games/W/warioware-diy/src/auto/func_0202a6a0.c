/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_0202a6a0(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg2 < 0) || (arg2 >= 0x5A)) {
        return 0U;
    }
    return M2C_FIELD(((arg1 * 0xB4) + arg0 + (arg2 * 2)), u16 *, 0x2866);
}
