#include "m2c.h"

M2C_UNK func_020067e0();                    /* extern */
M2C_UNK func_0207da34();           /* extern */
s32 func_02080efc();         /* extern */
M2C_UNK func_020e35cc();                         /* extern */

s32 func_02081384(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_02080efc(arg0, 0, &sp0);
    func_020067e0(temp_r0, sp0);
    func_0207da34(temp_r0, arg1, sp0);
    func_020e35cc(temp_r0);
    return sp0;
}
