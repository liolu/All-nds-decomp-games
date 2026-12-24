/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b5a98(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, u16 *, 0x1C) = (u16) (M2C_FIELD(arg0, u16 *, 0x1C) - 1);
    }
    if ((M2C_FIELD(arg0, u16 *, 0x1E) != 0) && (M2C_FIELD(arg0, u16 *, 0x1C) == 0)) {
        return 1;
    }
    return 0;
}
