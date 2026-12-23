/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02044698();                             /* extern */

u16 func_0204470c(void *arg0) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x2C) + (func_02044698(M2C_FIELD(arg0, s32 *, 0x2C)) * 2)), u16 *, 0xC);
}
