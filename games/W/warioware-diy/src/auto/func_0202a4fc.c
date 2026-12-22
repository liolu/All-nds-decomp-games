/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u8 func_0202a4fc(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        return 0U;
    }
    return M2C_FIELD((arg0 + arg2), u8 *, 0xA94);
}
