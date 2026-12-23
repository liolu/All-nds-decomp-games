/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02066be8(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x6C) == 2) && (M2C_FIELD(arg0, u16 *, 0x70) != 0)) {
        return 1;
    }
    return 0;
}
