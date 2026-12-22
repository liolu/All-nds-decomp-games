#include "m2c.h"

s32 func_02005480();                                /* extern */
M2C_UNK func_020055c4();                     /* extern */
M2C_UNK func_02005618();              /* extern */

s32 func_020056bc(M2C_UNK arg0, u16 *arg1) {
    u16 sp0;
    s32 temp_r4;

    temp_r4 = func_02005480();
    *arg1 &= 0xF0F;
    if (*arg1 != 0) {
        func_020055c4(arg0);
    } else {
        func_02005618(arg0, &sp0);
        *arg1 |= sp0;
    }
    return temp_r4;
}
