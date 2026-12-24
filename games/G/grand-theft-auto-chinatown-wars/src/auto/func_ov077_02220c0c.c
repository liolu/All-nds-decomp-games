/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov077_02220c28();   /* extern */
M2C_UNK func_ov077_02220c7c();        /* extern */

void func_ov077_02220c0c(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_ov077_02220c7c(&sp0, arg2);
    func_ov077_02220c28(arg0, arg1, &sp0);
}
