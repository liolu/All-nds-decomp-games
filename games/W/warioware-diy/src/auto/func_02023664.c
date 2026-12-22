/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02023664(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xF8E) != 0) && (M2C_FIELD(arg0, s32 *, 0xF84) != 0)) {
        return 0 - M2C_FIELD(arg0, s32 *, 0xF94);
    }
    return 0;
}
