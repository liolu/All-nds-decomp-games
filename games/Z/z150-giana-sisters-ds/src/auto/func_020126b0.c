/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020126b0(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x14) == 0) && (M2C_FIELD(arg0, u8 *, 0x7F) == 0) &&
        (((u32) (M2C_FIELD(arg0, u8 *, 4) << 0x1F) >> 0x1F) == 0) && (M2C_FIELD(arg0, u16 *, 0x18) == 0)) {
        return 1;
    }
    return 0;
}
