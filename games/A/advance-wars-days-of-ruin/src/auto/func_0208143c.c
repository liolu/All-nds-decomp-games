#include "m2c.h"

M2C_UNK func_020067e0();                /* extern */
M2C_UNK func_0207c55c(); /* extern */
s32 func_02080e30();                /* extern */

void func_0208143c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02080e30(arg0, 0);
    func_020067e0(temp_r0, arg2);
    func_0207c55c(temp_r0, arg1, arg2, 1);
}
