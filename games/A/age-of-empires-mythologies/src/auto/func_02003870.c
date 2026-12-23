/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020039fc();                            /* extern */
M2C_UNK func_02003bb4();                         /* extern */
M2C_UNK func_02003cf0(); /* extern */

void *func_02003870(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;

    func_020039fc();
    func_02003bb4(arg0 + 0xC);
    sp8 = arg0 + 4;
    sp4 = M2C_FIELD(arg0, s32 *, 8);
    func_02003cf0(&sp0, arg0, &sp4, &sp8);
    return arg0;
}
