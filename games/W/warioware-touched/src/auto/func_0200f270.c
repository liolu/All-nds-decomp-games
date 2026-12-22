/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200d874();           /* extern */

void func_0200f270(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 temp_r4;

    temp_r4 = (arg1 * 0x30) + (arg0 + 4);
    func_0200d874(arg2, M2C_FIELD(temp_r4, s32 *, 0x20) + arg3, arg4);
    M2C_FIELD(temp_r4, s8 *, 0x2C) = 1;
}
