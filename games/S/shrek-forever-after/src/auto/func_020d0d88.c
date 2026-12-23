/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020d0d88(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x1D4) == 0) || (M2C_FIELD(arg0, u8 *, 0x1D5) != 0)) {
        return 1;
    }
    return 0;
}
