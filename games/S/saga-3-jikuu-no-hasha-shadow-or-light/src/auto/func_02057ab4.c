/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02057ab4(s32 arg0, void *arg1) {
    if ((M2C_FIELD(arg1, u8 *, 0) == 0) && (M2C_FIELD(arg1, u8 *, 1) == 0) && (M2C_FIELD(arg1, u8 *, 2) == 0) &&
        (M2C_FIELD(arg1, u8 *, 3) == 0) && (M2C_FIELD(arg1, u8 *, 4) == 0) && (M2C_FIELD(arg1, u8 *, 5) == 0)) {
        return 0;
    }
    return 1;
}
