/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005f88();       /* extern */
M2C_UNK func_020142d0();                /* extern */
s32 func_0206edb8();                                /* extern */

void func_0206ed48(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0206edb8();
    func_02005f88(0, temp_r0, 0x40);
    func_020142d0(temp_r0, arg1);
}
