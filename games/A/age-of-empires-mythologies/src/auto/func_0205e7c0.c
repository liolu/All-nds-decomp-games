/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205eb18(); /* extern */

void *func_0205e7c0(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;

    sp8 = arg0 + 0xC;
    sp4 = M2C_FIELD(arg0, s32 *, 0x10);
    func_0205eb18(&sp0, arg0 + 8, &sp4, &sp8);
    return arg0;
}
