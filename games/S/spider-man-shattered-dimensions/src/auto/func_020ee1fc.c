/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ee220();           /* extern */

void *func_020ee1fc(void *arg0) {
    M2C_UNK sp0;

    func_020ee220(arg0, &sp0);
    M2C_FIELD(arg0, s32 *, 0xC)  = 3;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x2000;
    M2C_FIELD(arg0, s8 *, 0x14)  = 0;
    M2C_FIELD(arg0, s8 *, 0x15)  = 0;
    M2C_FIELD(arg0, s8 *, 0x16)  = 0;
    return arg0;
}
