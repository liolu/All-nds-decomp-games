/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020395e8();                      /* extern */

void *func_020f8780(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0x7F;
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    M2C_FIELD(arg0, s8 *, 6)  = 0;
    M2C_FIELD(arg0, s8 *, 8)  = 0;
    M2C_FIELD(arg0, s8 *, 9)  = 0;
    func_020395e8(arg0 + 0xC);
    func_020395e8(arg0 + 0x1C);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x13;
    M2C_FIELD(arg0, s8 *, 0x30)  = 0;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    return arg0;
}
