/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020e6d10;

s32 func_02008e64(void) {
    return M2C_FIELD(&data_020e6d10, s32 *, 0x10);
}
