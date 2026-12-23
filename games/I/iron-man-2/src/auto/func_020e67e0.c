/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e6804();                            /* extern */
M2C_UNK func_020e6a10(); /* extern */

void *func_020e67e0(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;

    func_020e6804();
    sp8 = arg0 + 4;
    sp4 = M2C_FIELD(arg0, s32 *, 8);
    func_020e6a10(&sp0, arg0, &sp4, &sp8);
    return arg0;
}
