#include "m2c.h"

M2C_UNK func_0200f468();           /* extern */
s32 func_020208b4();                         /* extern */

s32 func_02023198(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                      = func_020208b4(arg1);
    M2C_FIELD(arg0, s32 *, 0xA4) = temp_r0;
    func_0200f468(temp_r0, arg0 + 0xA8, 0x40);
    return 1;
}
