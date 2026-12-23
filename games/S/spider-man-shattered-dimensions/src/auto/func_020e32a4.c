/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020e32c8();           /* extern */

void *func_020e32a4(void *arg0) {
    M2C_UNK sp0;

    func_020e32c8(arg0, &sp0);
    M2C_FIELD(arg0, s32 *, 0xC)  = 2;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x4000;
    M2C_FIELD(arg0, s8 *, 0x14)  = 1;
    M2C_FIELD(arg0, s8 *, 0x15)  = 1;
    M2C_FIELD(arg0, s8 *, 0x16)  = 0;
    return arg0;
}
