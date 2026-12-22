/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005f88();       /* extern */
s32 func_0206edb8();                                /* extern */
M2C_UNK func_0206f5d8(); /* extern */

void func_0206ed78(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;

    temp_r0 = func_0206edb8();
    func_02005f88(0, temp_r0, 0x40);
    func_0206f5d8(temp_r0, arg1, arg2, arg3);
}
