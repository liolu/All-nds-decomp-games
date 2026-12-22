/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200ed40();                   /* extern */
M2C_UNK func_0200f270(); /* extern */

void func_0200f2a4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r3;

    temp_r3 = (arg1 * 0x30) + (arg0 + 4);
    func_0200f270(arg0, arg1, arg2, 0, func_0200ed40(arg0, M2C_FIELD(temp_r3, s32 *, 0x28), M2C_FIELD(temp_r3, s32 *, 0x1C)));
}
