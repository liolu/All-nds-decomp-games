#include "m2c.h"

M2C_UNK func_02007e70();       /* extern */
s32 func_0202f48c();                         /* extern */

void func_0202f2c8(s32 arg0, M2C_UNK arg1) {
    func_02007e70(arg1, func_0202f48c(0x10) + (arg0 << 8), 0xF0);
}
