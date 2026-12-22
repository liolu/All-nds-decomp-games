#include "m2c.h"

s32 func_0200f4a8();                                /* extern */
M2C_UNK func_0200f4c4();                /* extern */
s32 func_0202284c();                             /* extern */

s32 func_0201d338(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = func_0200f4a8() + 1;
    temp_r0   = func_0202284c((temp_r0_2 * 2) - temp_r0_2);
    func_0200f4c4(temp_r0, arg0);
    return temp_r0;
}
