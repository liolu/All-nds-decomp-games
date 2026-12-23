/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02028cc8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x39) == M2C_FIELD(arg0, s32 *, 0x88)) {
        return 1;
    }
    return 0;
}
