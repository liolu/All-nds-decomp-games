#include "m2c.h"

M2C_UNK func_02004920();           /* extern */
M2C_UNK func_02006618();       /* extern */

s32 func_02054de0(s32 arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = (arg0 + 7) & ~7;
    func_02006618(temp_r4, 0, arg1);
    func_02004920(temp_r4, temp_r4 + 0x20, 0xA);
    return temp_r4;
}
