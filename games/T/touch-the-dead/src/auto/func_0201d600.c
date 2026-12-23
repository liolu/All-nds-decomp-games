/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0201d600(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1A1) != 0) {
        M2C_FIELD(arg0, u8 *, 0x1A1) = 0U;
        return 1;
    }
    return 0;
}
