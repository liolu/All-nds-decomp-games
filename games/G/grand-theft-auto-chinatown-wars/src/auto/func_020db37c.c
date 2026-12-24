/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db37c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 9) == 2) {
        return 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0xB) != 0) {
        return 1;
    }
    return 0;
}
