/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039f18();                         /* extern */

void *func_02004e60(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02039f18(arg0 + 0xC);
    M2C_FIELD(arg0, s8 *, 0x20)  = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return arg0;
}
