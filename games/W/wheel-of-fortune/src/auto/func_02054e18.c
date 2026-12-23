/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02055010();                            /* extern */

void func_02054e18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 8;
    M2C_FIELD(arg0, s32 *, 0x30) = 8;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_02055010();
}
