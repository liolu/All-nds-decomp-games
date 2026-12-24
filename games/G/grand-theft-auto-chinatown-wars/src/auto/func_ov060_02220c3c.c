/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov060_02220c58();   /* extern */
M2C_UNK func_ov060_02220cac();        /* extern */

void func_ov060_02220c3c(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_ov060_02220cac(&sp0, arg2);
    func_ov060_02220c58(arg0, arg1, &sp0);
}
