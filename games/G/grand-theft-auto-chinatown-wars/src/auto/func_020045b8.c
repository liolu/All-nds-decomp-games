/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020045b8(s32 arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xD8) != (arg0 + 0xD8)) || (M2C_FIELD(arg0, s32 *, 0xD4) != 0) ||
        (M2C_FIELD(arg0, s32 *, 0xE0) != (arg0 + 0xE0))) {
        return 1;
    }
    return 0;
}
