/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov075_02220c3c();   /* extern */
M2C_UNK func_ov075_02220c90();        /* extern */

void func_ov075_02220c20(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_ov075_02220c90(&sp0, arg2);
    func_ov075_02220c3c(arg0, arg1, &sp0);
}
