/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02015ab8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2D) != 0) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        return 1;
    }
    return 0;
}
