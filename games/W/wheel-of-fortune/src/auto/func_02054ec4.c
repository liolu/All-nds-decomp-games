/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02055960(); /* extern */

void func_02054ec4(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;

    sp8 = arg0 + 0x20;
    sp4 = M2C_FIELD(arg0, s32 *, 0x24);
    func_02055960(&sp0, arg0 + 0x1C, &sp4, &sp8);
}
