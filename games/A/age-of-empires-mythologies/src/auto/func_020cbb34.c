/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cbaec(); /* extern */

void *func_020cbb34(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;

    sp8 = arg0 + 4;
    sp4 = M2C_FIELD(arg0, s32 *, 8);
    func_020cbaec(&sp0, arg0, &sp4, &sp8);
    return arg0;
}
