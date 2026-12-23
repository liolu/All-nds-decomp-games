/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02063e14(void *arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0xC) == -1) && (M2C_FIELD(arg0, s32 *, 0x38) == 8)) {
        M2C_FIELD(arg0, s32 *, 0x38) = arg2;
        return 1;
    }
    return 0;
}
