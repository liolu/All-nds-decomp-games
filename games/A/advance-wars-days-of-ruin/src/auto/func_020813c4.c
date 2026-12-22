#include "m2c.h"

M2C_UNK func_020067e0();                    /* extern */
M2C_UNK func_0207c464();  /* extern */
s32 func_02080efc();         /* extern */

s32 func_020813c4(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02080efc(arg0, 0, &sp0);
    func_020067e0(temp_r0, sp0);
    func_0207c464(temp_r0, arg1, sp0, 1);
    return sp0;
}
