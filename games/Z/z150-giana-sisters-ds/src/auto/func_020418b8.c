/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02041bd4(); /* extern */

void *func_020418b8(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;

    sp8 = arg0 + 4;
    sp4 = M2C_FIELD(arg0, s32 *, 8);
    func_02041bd4(&sp0, arg0, &sp4, &sp8);
    return arg0;
}
