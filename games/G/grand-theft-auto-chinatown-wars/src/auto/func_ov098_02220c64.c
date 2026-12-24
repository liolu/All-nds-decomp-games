/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov098_02220c80();   /* extern */
M2C_UNK func_ov098_02220cd4();        /* extern */

void func_ov098_02220c64(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;

    func_ov098_02220cd4(&sp0, arg2);
    func_ov098_02220c80(arg0, arg1, &sp0);
}
