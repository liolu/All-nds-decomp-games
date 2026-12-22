#include "m2c.h"

M2C_UNK func_020067e0();                /* extern */
M2C_UNK func_0207da60();       /* extern */
s32 func_02080e30();                /* extern */
M2C_UNK func_020e35cc();                         /* extern */

void func_02081400(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_02080e30(arg0, 0);
    func_020067e0(temp_r0, arg2);
    func_0207da60(temp_r0, arg1, arg2);
    func_020e35cc(temp_r0);
}
