/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02055a5c(); /* extern */

void func_02054ee4(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;

    sp8 = arg0 + 0x14;
    sp4 = M2C_FIELD(arg0, s32 *, 0x18);
    func_02055a5c(&sp0, arg0 + 0x10, &sp4, &sp8);
}
