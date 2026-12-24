/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02032c84();
s32 func_020753f8(void *arg0) {
    if (*M2C_FIELD(arg0, s32 **, 0x19C) != 0) {
        return 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x218) == 0) && (func_02032c84((s32) arg0) == 0)) {
        return 0;
    }
    return 1;
}
