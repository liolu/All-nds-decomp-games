/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f090();                    /* extern */
s32 func_0202f098();                                /* extern */
M2C_UNK func_0202f0b8();                    /* extern */
s32 func_0202f984();                             /* extern */

void func_020b3d7c(s32 arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    func_0202f984();
    temp_r4 = func_0202f098();
    func_0202f090(func_0202f984(arg0), temp_r4 + 1);
    func_0202f984(arg0);
    temp_r4_2 = func_0202f098() & 7;
    func_0202f0b8(func_0202f984(arg0), arg0 + 0x478 + (0x1C * temp_r4_2));
}
