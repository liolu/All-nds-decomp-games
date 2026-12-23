/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003cf0(); /* extern */
M2C_UNK func_02004634();                      /* extern */

void *func_02023f28(void *arg0) {
    s32 sp8;
    s32 sp4;
    M2C_UNK sp0;

    sp8 = arg0 + 8;
    sp4 = M2C_FIELD(arg0, s32 *, 0xC);
    func_02003cf0(&sp0, arg0 + 4, &sp4, &sp8);
    func_02004634(arg0);
    return arg0;
}
