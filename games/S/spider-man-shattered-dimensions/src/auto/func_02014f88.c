/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009354();       /* extern */

void *func_02014f88(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC) = 0x16;
    M2C_FIELD(arg0, s16 *, 0)   = 0;
    M2C_FIELD(arg0, s16 *, 2)   = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    func_02009354(arg0 + 0x10, 0, 0x20, 8);
    return arg0;
}
