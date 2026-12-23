/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020ecccc(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x118) != 0) && (M2C_FIELD(arg0, u8 *, 0x10C) != 0) && (M2C_FIELD(arg0, s32 *, 0x110) == 0)) {
        return 1;
    }
    return 0;
}
