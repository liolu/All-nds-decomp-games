/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffba1c(); /* extern */
M2C_UNK func_020228dc();              /* extern */

void func_020228a0(s32 arg0, s32 arg1) {
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_01ffba1c(arg1, &sp0, &sp4, &sp8);
    func_020228dc(arg0, &sp0);
}
