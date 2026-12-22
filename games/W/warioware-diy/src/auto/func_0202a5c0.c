/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_0202a5c0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        return 0U;
    }
    return M2C_FIELD(((arg2 * 0x18) + arg0 + (arg3 * 2)), u16 *, 0x18E4);
}
