/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u8 func_02020530(void *arg0, s32 arg1) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1C) + (0x14 * arg1)), u8 *, 1);
}
